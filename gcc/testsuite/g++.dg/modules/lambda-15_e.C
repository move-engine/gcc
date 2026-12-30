// Reversed import order with eager module loading (-fno-module-lazy).
// { dg-additional-options "-fmodules -fno-module-lazy -fdump-lang-module-alias" }

import lambda15.mid2;
import lambda15.mid1;

static_assert (p2_int () == p1_int ());
static_assert (p1_int () == p2_int ());
static_assert (p2_long () == p1_long ());
static_assert (!__is_same (decltype (p2_int ()), decltype (p2_long ())));

static_assert (pair2_a () == pair1_a ());
static_assert (pair2_b () == pair1_b ());
static_assert (!__is_same (decltype (pair2_a ()), decltype (pair2_b ())));
static_assert (call2_pair (5) == 22 && call1_pair (5) == 22);

template <typename F>
__attribute__ ((noinline)) static bool
same_pmf_rev (F a, F b)
{
  return a == b;
}

int
check_reversed ()
{
  if (!same_pmf_rev (p2_int (), p1_int ()))
    return 1;
  if (!same_pmf_rev (p2_long (), p1_long ()))
    return 2;
  if (!same_pmf_rev (pair2_a (), pair1_a ()))
    return 3;
  if (!same_pmf_rev (pair2_b (), pair1_b ()))
    return 4;
  volatile int x = 5;
  int v = x;
  if (call2_pair (v) != 22 || call1_pair (v) != 22)
    return 5;
  return 0;
}

// { dg-final { scan-lang-dump {Read:-[0-9]*'s named merge key \(matched\) template_decl:'::make@lambda15\.mid2:[0-9]*<int>::\._anon_[0-9]*@lambda15\.mid2:[0-9]*::template operator\(\)'} module } }
// { dg-final { scan-lang-dump {Read:-[0-9]*'s decl spec merge key \(matched\) function_decl:'::make@lambda15\.mid2:[0-9]*<int>::\._anon_[0-9]*@lambda15\.mid2:[0-9]*::operator\(\)'} module } }
// { dg-final { scan-lang-dump-times {Read:-[0-9]*'s named merge key \(matched\) function_decl:'::make_pair_lambdas@lambda15\.mid2:[0-9]*<int>::\._anon_[0-9]*@lambda15\.mid2:[0-9]*::operator\(\)'} 2 module } }
