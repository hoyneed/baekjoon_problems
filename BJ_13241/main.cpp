#include <iostream>
#include <numeric>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  // (void)freopen("input.txt", "r", stdin);
  long long A, B;
  cin >> A >> B;
  cout << lcm(A, B) << '\n';
}
