// PR c++/modules/13 (move-engine/gcc#13): C++26 std::inplace_vector
// instantiates std::start_lifetime_as_array, which triggers predeclare_vla.
// { dg-module-do run }
// { dg-additional-options "-fmodules -std=c++26" }

module;
#include <inplace_vector>
#include <string>
#include <utility>

export module vla_2;
// { dg-module-cmi vla_2 }

export struct Entry
{
  std::string name;
  int value;
};

export struct Container
{
  std::inplace_vector<Entry, 2> entries;

  Container ()
  {
    entries.push_back (Entry { "alpha", 11 });
  }
};
