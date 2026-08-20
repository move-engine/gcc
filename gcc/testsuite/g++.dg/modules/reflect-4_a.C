// PR c++/124200
// { dg-do compile { target c++26 } }
// { dg-additional-options "-fmodules -freflection" }
// { dg-module-cmi M:Types }

export module M:Types;

export namespace N
{
  struct S {};
}
