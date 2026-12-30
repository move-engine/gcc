// PR c++/modules/16 (move-engine/gcc#16): merge members of lambda closure
// types (and nested local types) instantiated from templates attached to
// named modules across independent importers.
// { dg-module-do run }
// { dg-additional-options "-fmodules" }
// { dg-module-cmi lambda14.base }

export module lambda14.base;

export template <typename T>
constexpr int
describe (T x)
{
  int acc = x;
  auto add = [&] (int n) { acc += n; };
  add (1);
  return acc;
}

export template <typename T>
constexpr int
describe_captureless (T x)
{
  auto inc = [] (int n) { return n + 1; };
  int (*fp) (int) = inc;
  return fp (x) + inc (x);
}

export template <typename T>
constexpr int
gdesc (T x)
{
  int acc = x;
  auto add = [&] (auto n) { acc += n; };
  add (1);
  return acc;
}

export template <typename T>
struct Box
{
  static constexpr int
  run (T x)
  {
    int acc = x;
    auto add = [&] (int n) { acc += n; };
    add (2);
    return acc;
  }
};

export template <typename T>
struct Holder
{
  static constexpr auto fn = [] (T n) { return n + 3; };
};

export template <typename T>
inline constexpr auto vfn = [] (T n) { return n + 4; };

export template <typename T>
constexpr int
nested (T x)
{
  int acc = x;
  auto outer = [&] (int a)
    {
      struct Inner
      {
	int v;
	constexpr int get () const { return v; }
      };
      enum E { K = 3 };
      auto inner = [&] (int b) { acc += b; };
      Inner s { a + K };
      inner (s.get ());
    };
  outer (2);
  return acc;
}
