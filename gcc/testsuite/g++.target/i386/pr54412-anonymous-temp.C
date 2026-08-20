/* PR target/54412 */
/* { dg-do compile { target x86_64-*-mingw* } } */
/* { dg-options "-O2 -mavx2 -masm=intel -std=gnu++17 -fno-omit-frame-pointer" } */
/* { dg-final { scan-assembler-not "vmovdqa[ \t]+YMMWORD PTR -[0-9]+\\[rbp\\]" } } */

template <typename Iterator, typename Predicate>
__attribute__ ((noinline, noclone))
void
find_if (Iterator first, Iterator last, Predicate predicate)
{
  asm volatile ("" : : "g" (first), "g" (last), "g" (&predicate)
		: "memory");
}

struct string_view
{
  int size;
  void *data;

  int begin () const;
  int end () const;
};

string_view name;
string_view category;

void
exercise ()
{
  find_if (&string_view::begin, &string_view::end,
	   [category = category, name = name] {});
}
