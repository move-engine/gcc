// { dg-additional-options "-fmodules" }

import M;

const int *first ()
{
  return address ();
}
