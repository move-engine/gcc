// PR c++/modules/11 (move-engine/gcc#11): the importer of an empty-record
// type must not reserve argument slots for its zero-size payload.
// { dg-module-do run }
// { dg-additional-options "-fmodules" }

export module abi_empty;
// { dg-module-cmi abi_empty }

export struct Read { const void *P; const void *Q; };
export struct Set { int v; };
export struct Arr0 { struct E {}; E e; };
export template <class C> struct Src0 { Arr0 r; Arr0 own; };
export template <class C> struct Src1 { Read f[1]; Arr0 own; };
export struct Control { unsigned long long v; };

unsigned long long Got[8];

export Src0<Set> Make0 () { return Src0<Set> {}; }
export Src1<Set> Make1 () { return Src1<Set> {}; }
export unsigned long long *GotArr () { return Got; }

export void Observe (int &Course, int &Panel, const Set &Settings,
		     Src0<Set> A, Src0<Set> B,
		     Src1<Set> Help, Src1<Set> Browser, Control Ctl)
{
  Got[0] = (unsigned long long) (unsigned long) Help.f[0].P;
  Got[1] = (unsigned long long) (unsigned long) Help.f[0].Q;
  Got[2] = (unsigned long long) (unsigned long) Browser.f[0].P;
  Got[3] = (unsigned long long) (unsigned long) Browser.f[0].Q;
  Got[4] = Ctl.v;
  Got[5] = Settings.v;
}
