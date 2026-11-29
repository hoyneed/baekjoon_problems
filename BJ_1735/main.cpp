#include <iostream>
#include <numeric>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  // (void)freopen("input.txt", "r", stdin);
  int a1, b1, a2, b2;
  cin >> a1 >> b1 >> a2 >> b2;
  const int deno = lcm(b1, b2);
  const int numer = a1 * (deno / b1) + a2 * (deno / b2);
  const int gd = gcd(numer, deno);
  cout << numer / gd << ' ' << deno / gd << '\n';
}