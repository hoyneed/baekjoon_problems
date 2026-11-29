#include <array>
#include <iostream>
#include <numeric>

using namespace std;

namespace {
constexpr int MAX_N = 100'000;
int N;
array<int, MAX_N> arr;
array<int, MAX_N> dist;
} // namespace

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  (void)freopen("input.txt", "r", stdin);
  cin >> N;
  int total_gcd = 0;
  for (int i = 0; i < N; ++i) {
    cin >> arr[i];
    if (i > 0) {
      dist[i - 1] = arr[i] - arr[i - 1];
      if (i == 1) {
        total_gcd = dist[0];
      } else {
        total_gcd = gcd(total_gcd, dist[i - 1]);
      }
    }
  }
  int answer{};
  for (int i = 0; i < N-1; ++i) {
    answer += (dist[i] / total_gcd - 1;
  }
}