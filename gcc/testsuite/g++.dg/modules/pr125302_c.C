// PR c++/125302
// { dg-additional-options "-fmodules -Wno-global-module" }
// { dg-module-cmi P }

module;
#include "pr125302.h"
export module P;
import A;
import B;
export inline int run_handle()
{
  auto h = decl_api();
  base& b = *h;
  return b.x;
}
