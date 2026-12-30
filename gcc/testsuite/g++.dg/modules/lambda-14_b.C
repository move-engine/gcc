// { dg-additional-options "-fmodules" }
// { dg-module-cmi lambda14.mid1 }

export module lambda14.mid1;
import lambda14.base;

export constexpr int f1_describe (int x) { return describe (x); }
export constexpr int f1_captureless (int x) { return describe_captureless (x); }
export constexpr int f1_gdesc (int x) { return gdesc (x); }
export constexpr int f1_box (int x) { return Box<int>::run (x); }
export constexpr int f1_holder (int x) { return Holder<int>::fn (x); }
export constexpr int f1_vfn (int x) { return vfn<int> (x); }
export constexpr int f1_nested (int x) { return nested (x); }
