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
    vector<int> positions(n + 1);
    for (int j = 1; j <= n; j++) {
      int place = j;
      while (place > 1 && x[positions[place - 1]] > x[j]) {
        positions[place] = positions[place - 1];
        place--;
      }
      positions[place] = j;
    }
    for (int i = 1; i <= n; i++) {
      y[i] = positions[i];
    }
  }
  long long answer = 0;
  long long cash = 0;
  for (int i = 1; i <= n; i++) {
    cash += y[i] - 3;
    if (cash < 0) {
      answer -= cash;
      cash = 0;
    }
  }
  cout << answer;
  return 0;
}
