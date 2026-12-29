// { dg-additional-options "-fmodules -Wno-vla" }

import vla_1;

int
main ()
{
  Item buf[6] = { { 1 }, { 2 }, { 3 }, { 4 }, { 5 }, { 6 } };
  if (f_mut (buf, 6) != buf)
    return 1;
  if (f_const (buf, 6) != buf)
    return 2;
  if (f_vol (buf, 6) != buf)
    return 3;
  if (f_cv (buf, 6) != buf)
    return 4;
  if (f_2d (buf, 2, 3) != 21)
    return 5;
  return 0;
}
