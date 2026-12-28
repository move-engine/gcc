// PR c++/125302
// { dg-additional-options "-fmodules" }
// { dg-module-cmi m:d }

export module m:d;
export import :p;
export inline int run_consumer() { return run_handle(); }
