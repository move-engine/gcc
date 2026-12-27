// { dg-additional-options "-fmodules" }

import M;

const int *first (int (*) ());

int calls;
int init () { return ++calls; }

int main ()
{
  const int *p = first (init);
  return p != address (init) || calls != 1;
}
