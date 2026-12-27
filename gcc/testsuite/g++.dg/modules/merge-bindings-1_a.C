// { dg-do compile { target c++20 } }
// { dg-additional-options "-fmodules -Wno-global-module" }
// { dg-module-cmi A }

module;
struct S { using Output = int; static constexpr int n = 1; };
template<class T> struct X {
  typename T::Output &get (int (*)[T::n]) const;
};

export module A;
export struct A1 { X<S> x; };
