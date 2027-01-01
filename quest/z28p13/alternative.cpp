#include <algorithm>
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
    vector<long long> a;
    for (int i = 1; i <= n; i++) {
      a.push_back(x[i]);
      rotate(a.begin(), a.begin() + 1, a.end());
      y[i] = a.front();
    }
  }
  long long answer = 0;
  vector<long long> count(5);
  for (int i = 1; i <= n; i++) {
    answer += count[(5 - y[i] % 5) % 5];
    count[y[i] % 5]++;
  }
  cout << answer;
  return 0;
}
