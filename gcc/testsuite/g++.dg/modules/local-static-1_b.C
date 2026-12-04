// { dg-additional-options "-fmodules" }

import M;

const int *first (int (*init) ())
{
  return address (init);
}
