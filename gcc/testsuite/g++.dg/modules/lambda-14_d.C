// { dg-additional-options "-fmodules -fdump-lang-module-alias" }

import lambda14.mid1;
import lambda14.mid2;

static_assert (f1_describe (10) == 11 && f2_describe (10) == 11);
static_assert (f1_captureless (10) == 22 && f2_captureless (10) == 22);
static_assert (f1_gdesc (10) == 11 && f2_gdesc (10) == 11);
static_assert (f1_box (10) == 12 && f2_box (10) == 12);
static_assert (f1_holder (10) == 13 && f2_holder (10) == 13);
static_assert (f1_vfn (10) == 14 && f2_vfn (10) == 14);
static_assert (f1_nested (10) == 15 && f2_nested (10) == 15);

int
main ()
{
  volatile int x = 10;
  int v = x;
  if (f1_describe (v) != 11 || f2_describe (v) != 11)
    return 1;
  if (f1_captureless (v) != 22 || f2_captureless (v) != 22)
    return 2;
  if (f1_gdesc (v) != 11 || f2_gdesc (v) != 11)
    return 3;
  if (f1_box (v) != 12 || f2_box (v) != 12)
    return 4;
  if (f1_holder (v) != 13 || f2_holder (v) != 13)
    return 5;
  if (f1_vfn (v) != 14 || f2_vfn (v) != 14)
    return 6;
  if (f1_nested (v) != 15 || f2_nested (v) != 15)
    return 7;
  return 0;
}

// { dg-final { scan-lang-dump {Read:-[0-9]*'s named merge key \(matched\) function_decl:'::describe@lambda14\.mid1:[0-9]*<int>::\._anon_[0-9]*@lambda14\.mid1:[0-9]*::operator\(\)'} module } }
// { dg-final { scan-lang-dump {Read:-[0-9]*'s named merge key \(matched\) template_decl:'::gdesc@lambda14\.mid1:[0-9]*<int>::\._anon_[0-9]*@lambda14\.mid1:[0-9]*::template operator\(\)'} module } }
// { dg-final { scan-lang-dump {Read:-[0-9]*'s named merge key \(matched\) field_decl:'::gdesc@lambda14\.mid1:[0-9]*<int>::\._anon_[0-9]*@lambda14\.mid1:[0-9]*::__acc'} module } }
