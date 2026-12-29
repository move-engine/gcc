// { dg-additional-options "-fmodules" }

import abi_empty;

int main ()
{
  int course = 7, panel = 9;
  Set s { 3 };
  auto a = Make0 ();
  auto b = Make0 ();
  auto h = Make1 ();
  auto br = Make1 ();
  h.f[0].P = (const void *) 0x1111;
  h.f[0].Q = (const void *) 0x2222;
  br.f[0].P = (const void *) 0x3333;
  br.f[0].Q = (const void *) 0x4444;
  Control c { 0x5555 };
  Observe (course, panel, s, a, b, h, br, c);
  unsigned long long *g = GotArr ();
  return !(g[0] == 0x1111 && g[1] == 0x2222
	   && g[2] == 0x3333 && g[3] == 0x4444
	   && g[4] == 0x5555 && g[5] == 3);
}
