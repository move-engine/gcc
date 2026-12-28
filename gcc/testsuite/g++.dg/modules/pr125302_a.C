// PR c++/125302
// { dg-additional-options "-fmodules -Wno-global-module" }
// { dg-module-cmi A }

module;
#include "pr125302.h"
export module A;
export handler<int>* decl_api();
