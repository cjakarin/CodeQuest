#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long previous = 0;
  long long answer = 0;
  long long s = 0;
  for (int i = 1; i <= n; i++) {
    long long value = 0;
    cin >> value;
    long long current = 0;
    for (int r = 1; r <= value; r += 2) {
      for (int j = r + 1; j <= value; j++) {
        current++;
      }
    }
    if (i > 1 && current % 2 != previous % 2) {
      s = s + 1;
    } else {
      s = 1;
    }
    answer = max(answer, s);
    previous = current;
  }
  cout << answer;
  return 0;
}
