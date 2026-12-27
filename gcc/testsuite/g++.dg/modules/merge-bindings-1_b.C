// { dg-do compile { target c++20 } }
// { dg-additional-options "-fmodules -Wno-global-module" }
// { dg-module-cmi B }

module;
struct S { using Output = int; static constexpr int n = 2; };
template<class T> struct X {
  typename T::Output &get (int (*)[T::n]) const;
};

export module B;
export struct B1 { X<S> x; };
