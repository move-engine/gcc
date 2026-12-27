// PR c++/125301
// { dg-module-do run }
// { dg-additional-options "-fmodules" }
// { dg-require-weak "" }

export module M;
// { dg-module-cmi M }

export __attribute__((always_inline)) inline const int *address (int (*init) ())
{
  static const int value = init ();
  return &value;
}
