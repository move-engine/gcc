// PR c++/modules/13 (move-engine/gcc#13): streaming uncontexted artificial
// TYPE_DECLs created by predeclare_vla for anonymous variably-modified types.
// { dg-module-do run }
// { dg-additional-options "-fmodules -Wno-vla" }

export module vla_1;
// { dg-module-cmi vla_1 }

template <typename T>
inline T *
start_arr (void *p, unsigned long n) noexcept
{
  auto q = reinterpret_cast<T *> (p);
  if (!n)
    return q;
  auto r = (__extension__ reinterpret_cast<T (*)[n]> (p));
  __asm__ __volatile__ ("" : "=g" (q), "=m" (*r) : "0" (q), "m" (*r));
  return q;
}

template <typename T>
inline const T *
start_const_arr (const void *p, unsigned long n) noexcept
{
  auto q = reinterpret_cast<const T *> (p);
  if (!n)
    return q;
  auto r = (__extension__ reinterpret_cast<const T (*)[n]> (p));
  auto s = (__extension__ reinterpret_cast<T (*)[n]> (const_cast<void *> (p)));
  __asm__ __volatile__ ("" : "=g" (q), "=m" (*s) : "0" (q), "m" (*r));
  return q;
}

template <typename T>
inline volatile T *
start_vol_arr (volatile void *p, unsigned long n) noexcept
{
  auto q = reinterpret_cast<volatile T *> (p);
  if (!n)
    return q;
  auto r = (__extension__ reinterpret_cast<volatile T (*)[n]> (p));
  __asm__ __volatile__ ("" : "=g" (q), "=m" (*r) : "0" (q), "m" (*r));
  return q;
}

template <typename T>
inline const volatile T *
start_cv_arr (const volatile void *p, unsigned long n) noexcept
{
  auto q = reinterpret_cast<const volatile T *> (p);
  if (!n)
    return q;
  auto r = (__extension__ reinterpret_cast<const volatile T (*)[n]> (p));
  auto s = (__extension__
	    reinterpret_cast<volatile T (*)[n]> (const_cast<volatile void *> (p)));
  __asm__ __volatile__ ("" : "=g" (q), "=m" (*s) : "0" (q), "m" (*r));
  return q;
}

template <typename T>
inline int
sum_2d (void *p, unsigned long rows, unsigned long cols)
{
  __extension__ T (*m)[cols] = (__extension__ reinterpret_cast<T (*)[cols]> (p));
  int total = 0;
  for (unsigned long i = 0; i < rows; ++i)
    for (unsigned long j = 0; j < cols; ++j)
      total += m[i][j].v;
  return total;
}

export struct Item { int v; };

export inline Item *
f_mut (void *p, unsigned long n)
{
  return start_arr<Item> (p, n);
}

export inline const Item *
f_const (const void *p, unsigned long n)
{
  return start_const_arr<Item> (p, n);
}

export inline volatile Item *
f_vol (volatile void *p, unsigned long n)
{
  return start_vol_arr<Item> (p, n);
}

export inline const volatile Item *
f_cv (const volatile void *p, unsigned long n)
{
  return start_cv_arr<Item> (p, n);
}

export inline int
f_2d (void *p, unsigned long r, unsigned long c)
{
  return sum_2d<Item> (p, r, c);
}
