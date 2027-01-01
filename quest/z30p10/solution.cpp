#include <algorithm>
#include <deque>
#include <iostream>
#include <vector>
using namespace std;

int main() {
  int n = 0;
  cin >> n;
  vector<long long> y(n + 1);
  vector<long long> x(n + 1);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];
  }
  {
    deque<long long> line;
    long long s = 0;
    for (int i = 1; i <= n; i++) {
      line.push_back(x[i]);
      s += x[i];
      while (s > 6) {
        s -= line.front();
        line.pop_front();
      }
      y[i] = line.size();
    }
  }
  long long answer = 0;
  long long peak = 0;
  for (int i = 1; i <= n; i++) {
    answer = max(answer, peak - y[i]);
    peak = max(peak, y[i]);
  }
  cout << answer;
  return 0;
}
