// { dg-additional-options "-fmodules -fdump-lang-module-alias" }

import lambda15.mid1;
import lambda15.mid2;

static_assert (p1_int () == p2_int ());
static_assert (p2_int () == p1_int ());
static_assert (p1_long () == p2_long ());
static_assert (!__is_same (decltype (p1_int ()), decltype (p1_long ())));

static_assert (pair1_a () == pair2_a ());
static_assert (pair1_b () == pair2_b ());
static_assert (!__is_same (decltype (pair1_a ()), decltype (pair1_b ())));
static_assert (call1_pair (5) == 22 && call2_pair (5) == 22);

template <typename F>
__attribute__ ((noinline)) bool
same_pmf (F a, F b)
{
  return a == b;
}

extern int check_reversed ();

int
main ()
{
  if (!same_pmf (p1_int (), p2_int ()))
    return 1;
  if (!same_pmf (p1_long (), p2_long ()))
    return 2;
  if (!same_pmf (pair1_a (), pair2_a ()))
    return 3;
  if (!same_pmf (pair1_b (), pair2_b ()))
    return 4;
  volatile int x = 5;
  int v = x;
  if (call1_pair (v) != 22 || call2_pair (v) != 22)
    return 5;
  if (int r = check_reversed ())
    return 10 + r;
  return 0;
}

// { dg-final { scan-lang-dump {Read:-[0-9]*'s named merge key \(matched\) template_decl:'::make@lambda15\.mid1:[0-9]*<int>::\._anon_[0-9]*@lambda15\.mid1:[0-9]*::template operator\(\)'} module } }
// { dg-final { scan-lang-dump {Read:-[0-9]*'s decl spec merge key \(matched\) function_decl:'::make@lambda15\.mid1:[0-9]*<int>::\._anon_[0-9]*@lambda15\.mid1:[0-9]*::operator\(\)'} module } }
// { dg-final { scan-lang-dump-times {Read:-[0-9]*'s named merge key \(matched\) function_decl:'::make_pair_lambdas@lambda15\.mid1:[0-9]*<int>::\._anon_[0-9]*@lambda15\.mid1:[0-9]*::operator\(\)'} 2 module } }
