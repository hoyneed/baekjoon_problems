#include <cstdint>
#include <iostream>

using namespace std;

namespace {
bool isPrime(const uint32_t x) {
  if (x <= 1)
    return false;
  if (x <= 3)
    return true;
  if (x % 2 == 0 || x % 3 == 0)
    return false;

  for (uint32_t i = 5; i * i <= x; i += 6) {
    if (x % i == 0 || x % (i + 2) == 0) {
      return false;
    }
  }
  return true;
}

uint32_t nextPrime(uint32_t n) {
  if (n <= 2)
    return 2;

  // 2보다 큰 짝수는 소수가 아니므로 홀수부터 탐색 시작
  if (n % 2 == 0)
    ++n;

  while (!isPrime(n)) {
    n += 2;
  }
  return n;
}
} // namespace

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  // (void)freopen("input.txt", "r", stdin);
  int T;
  cin >> T;

  for (int tc = 1; tc <= T; ++tc) {
    uint32_t n;
    cin >> n;
    cout << nextPrime(n) << '\n';
  }

  return 0;
}