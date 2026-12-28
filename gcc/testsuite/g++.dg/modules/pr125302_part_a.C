// PR c++/125302
// { dg-additional-options "-fmodules -Wno-global-module" }
// { dg-module-cmi m:a }

module;
#include "pr125302.h"
export module m:a;
export handler<int>* decl_api();
