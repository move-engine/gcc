// { dg-do compile { target c++26 } }
// { dg-additional-options "-fmodules -freflection" }
// { dg-module-cmi C }

export module C;
import A;

export struct C1 {
  X<S, &S::m> x;
  X<S, &S::n> y;
};
