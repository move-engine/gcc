// { dg-additional-options "-fmodules" }

struct Empty;		// force the merge path before the import
using CV = const Empty;
CV *ref;

import abi_empty2;

int main ()
{
  auto a = make ();
  auto b = make ();
  return observe (a, b, big ());
}
