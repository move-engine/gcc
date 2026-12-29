// PR c++/modules/11: same as abi-empty-1, through the duplicate-definition
// install path: the importer forward-declares Empty before importing, so the
// imported definition is merged with the local declaration.
// { dg-module-do run }
// { dg-additional-options "-fmodules" }

export module abi_empty2;
// { dg-module-cmi abi_empty2 }

export struct Empty {};
export struct Big { unsigned long x[3]; };

export Empty make () { return {}; }
export Big big () { return {{0x123456789abcUL, 99, 98}}; }

export int observe (Empty a, Empty b, Big x)
{
  return x.x[0] != 0x123456789abcUL || x.x[1] != 99 || x.x[2] != 98;
}
