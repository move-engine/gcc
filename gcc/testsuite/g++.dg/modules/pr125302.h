#ifndef PR125302_H
#define PR125302_H

struct base { int x; };
template <typename T> struct handler;
#ifdef DEFINE_HANDLER
template <typename T> struct handler : base { };
#endif

#endif
