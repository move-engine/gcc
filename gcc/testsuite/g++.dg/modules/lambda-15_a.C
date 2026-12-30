// PR c++/modules/16 (move-engine/gcc#16): generic-lambda member-pointer
// identity across independent importers, multiple identical-signature lambdas
// in one specialization, and distinct specializations of the same template.
// { dg-module-do run }
// { dg-additional-options "-fmodules" }
// { dg-module-cmi lambda15.base }

export module lambda15.base;

export template <typename T>
constexpr auto
make (T x)
{
  return [x] (auto y) { return x + y; };
}

export template <typename A, typename B>
struct Pair
{
  A first;
  B second;
};

export template <typename T>
constexpr auto
make_pair_lambdas (T x)
{
  auto a = [x] (int y) { return x + y; };
  auto b = [x] (int y) { return x * y; };
  return Pair<decltype (a), decltype (b)> { a, b };
}
