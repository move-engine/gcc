// { dg-additional-options "-fmodules" }

import M;

const int *first ();

int main ()
{
  return first () != address ();
}
