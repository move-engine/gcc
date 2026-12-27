// { dg-do compile { target c++26 } }
// { dg-additional-options "-fmodules -freflection" }
// { dg-module-cmi B }

export module B;
import A;

export struct B1 {
  X<S, &S::m> x;
  const X<S, &S::n> *p;
};
