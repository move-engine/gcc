// PR c++/124200
// { dg-do compile { target c++26 } }
// { dg-additional-options "-fmodules -freflection" }

module;

#include <meta>

module M:Scanner;

import :Types;

consteval bool
check ()
{
  const auto members = std::meta::members_of (
    ^^N, std::meta::access_context::unchecked ());
  return members.size () == 1
    && members[0] == (^^N::S)
    && std::meta::identifier_of (members[0]) == "S";
}

static_assert (check ());
