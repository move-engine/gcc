// { dg-do compile { target c++26 } }
// { dg-additional-options "-fmodules -freflection" }

#include <meta>
import A;
import B;
import C;

static_assert (sizeof (B1));
static_assert (sizeof (C1));

// The same two annotations are instantiated in both B and C.
static_assert (annotations_of (^^X<S, &S::m>).size () == 2);

// B formed a const variant before C supplied the definition.
static_assert (annotations_of (^^X<S, &S::n>).size () == 2);
void f (B1 &b, C1 &c) { b.p = &c.y; }
