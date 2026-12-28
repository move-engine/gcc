// PR c++/125302
// { dg-additional-options "-fmodules -Wno-global-module" }
// { dg-module-cmi Q }

module;
#include "pr125302.h"
export module Q;
import B;
import A;
export inline int run_handle_reverse()
{
  auto h = decl_api();
  base& b = *h;
  return b.x;
}
