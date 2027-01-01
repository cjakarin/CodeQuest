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
    deque<int> line;
    for (int i = 1; i <= n; i++) {
      while (!line.empty() && line.front() <= i - 3) {
        line.pop_front();
      }
      while (!line.empty() && x[line.back()] <= x[i]) {
        line.pop_back();
      }
      line.push_back(i);
      y[i] = x[line.front()];
    }
  }
  long long answer = 0;
  long long s = 0, k = 0;
  for (int i = 1; i <= n; i++) {
    if (!k || k == 3 || s + y[i] > 10) {
      answer++;
      s = k = 0;
    }
    s += y[i];
    k++;
  }
  cout << answer;
  return 0;
}
