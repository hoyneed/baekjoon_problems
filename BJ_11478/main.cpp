#include <iostream>
#include <string>
#include <string_view>
#include <unordered_set>

using namespace std;

namespace {
int N, M;
string str;
unordered_set<string_view> uset;

} // namespace

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  // (void)freopen("input.txt", "r", stdin);

  cin >> str;
  const string_view sv(str);
  for (int len = 1; len <= (int)sv.length(); ++len) {
    for (int i = 0; i <= (int)sv.length() - len; i++) {
      uset.insert(sv.substr(i, len));
    }
  }
  cout << uset.size() << '\n';
}
