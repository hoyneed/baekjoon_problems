#include <iostream>
#include <numeric>

using namespace std;

namespace {
void solve() {
  int A, B;
  cin >> A >> B;
  cout << lcm(A,B) << '\n';
}
} // namespace

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  // (void)freopen("input.txt", "r", stdin);
  int T;
  cin >> T;
  for (int tc = 0; tc < T; ++tc) {
    solve();
  }
}