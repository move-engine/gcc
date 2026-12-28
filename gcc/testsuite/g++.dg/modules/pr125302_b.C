// PR c++/125302
// { dg-additional-options "-fmodules -Wno-global-module" }
// { dg-module-cmi B }

module;
#define DEFINE_HANDLER
#include "pr125302.h"
#undef DEFINE_HANDLER
export module B;
export handler<int> defn_api() { return {}; }
