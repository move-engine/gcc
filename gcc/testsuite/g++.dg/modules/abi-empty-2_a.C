// PR c++/modules/11: same as abi-empty-1, through the duplicate-definition
// install path: Empty and Big come from a GMF header, and the importer
// forward-declares Empty before importing, so the imported definition is
// merged with the local global-module declaration ("named merge key
// (matched)" in the module dump).
// { dg-module-do run }
// { dg-additional-options "-fmodules" }

module;
#include "abi-empty-2.H"
export module abi_empty2;
// { dg-module-cmi abi_empty2 }

export Empty make () { return {}; }
export Big big () { return {{0x123456789abcUL, 99, 98}}; }

export int observe (Empty a, Empty b, Big x)
{
  return x.x[0] != 0x123456789abcUL || x.x[1] != 99 || x.x[2] != 98;
}
