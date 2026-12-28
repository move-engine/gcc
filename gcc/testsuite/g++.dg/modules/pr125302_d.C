// PR c++/125302
// { dg-additional-options "-fmodules -Wno-global-module" }

import P;
int main() { return run_handle(); }
