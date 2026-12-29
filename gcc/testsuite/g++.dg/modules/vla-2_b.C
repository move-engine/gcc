// { dg-additional-options "-fmodules -std=c++26" }

#include <string>
#include <utility>

import vla_2;

int
main ()
{
  Container c1;
  c1.entries.push_back (Entry { "beta", 22 });
  Container c2 = c1;
  Container c3 = std::move (c2);
  if (c3.entries.size () != 2)
    return 1;
  if (c3.entries[0].name != "alpha" || c3.entries[0].value != 11)
    return 2;
  if (c3.entries[1].name != "beta" || c3.entries[1].value != 22)
    return 3;
  return 0;
}
