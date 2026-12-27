// { dg-do compile { target c++26 } }
// { dg-additional-options "-fmodules -freflection" }
// { dg-module-cmi A }

export module A;

export struct S {
  using Output = int;
  int m, n;
};

export template<class T, auto M> struct [[= 1, = 1]] X {
  X (const X &) = delete;
  typename T::Output &get () const noexcept;
};
