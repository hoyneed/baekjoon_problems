#include <array>
#include <iostream>
#include <string>
#include <unordered_set>

using namespace std;

namespace {
int N, M;
unordered_set<int> A;

} // namespace

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  // (void)freopen("input.txt", "r", stdin);

  cin >> N >> M;
  A.reserve(N);
  for (int i = 0; i < N; i++) {
    int val;
    cin >> val;
    A.insert(val);
  }
  int answer = 0;
  for (int i = 0; i < M; i++) {
    int val;
    cin >> val;
    const auto it = A.find(val);
    if (it == A.end())
      ++answer;
    else {
      A.erase(it);
    }
  }
  answer += (int)A.size();
  cout << answer << '\n';
}
