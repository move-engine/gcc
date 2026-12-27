// { dg-do compile { target c++20 } }
// { dg-additional-options "-fmodules" }

import A;
import B;

// Printing template bindings for T::Output would re-enter lazy loading.
static_assert (sizeof (A1));
static_assert (sizeof (B1)); // { dg-message "during load" }
// { dg-error "conflicting argument types for imported declaration 'S::Output& X<S>::get.*\\\[2\\\]" "" { target *-*-* } 0 }
// { dg-message "existing declaration 'S::Output& X<S>::get.*\\\[1\\\]" "" { target *-*-* } 0 }
