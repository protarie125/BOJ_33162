#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

ll X;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  cin >> X;
  ll ans = 0;
  ll next_val = 3;
  while (0 < (X--)) {
    ans += next_val;

    if (next_val == 3) {
      next_val = -2;
    } else {
      next_val = 3;
    }
  }

  cout << ans;

  return 0;
}
