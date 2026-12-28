// PR c++/125302
// { dg-additional-options "-fmodules -Wno-global-module" }
// { dg-module-cmi m:b }

module;
#define DEFINE_HANDLER
#include "pr125302.h"
#undef DEFINE_HANDLER
export module m:b;
export handler<int> defn_api() { return {}; }
