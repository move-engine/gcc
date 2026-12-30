// { dg-additional-options "-fmodules" }
// { dg-module-cmi lambda15.mid2 }

export module lambda15.mid2;
import lambda15.base;

export constexpr auto
p2_int ()
{
  return &decltype (make (1))::template operator()<int>;
}

export constexpr auto
p2_long ()
{
  return &decltype (make (1L))::template operator()<int>;
}

export constexpr auto
pair2_a ()
{
  return &decltype (make_pair_lambdas (10).first)::operator();
}

export constexpr auto
pair2_b ()
{
  return &decltype (make_pair_lambdas (10).second)::operator();
}

export constexpr int
call2_pair (int x)
{
  auto p = make_pair_lambdas (x);
  return p.first (2) + p.second (3);
}
