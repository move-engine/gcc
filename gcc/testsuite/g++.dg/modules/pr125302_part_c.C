// PR c++/125302
// { dg-additional-options "-fmodules -Wno-global-module" }
// { dg-module-cmi m:p }

module;
#include "pr125302.h"
export module m:p;
export import :a;
export import :b;
export inline int run_handle()
{
  auto h = decl_api();
  base& b = *h;
  return b.x;
}
