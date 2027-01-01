#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long low = 51, high = 0;
  long long best = 0;
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    long long value = 0;
    cin >> value;
    long long current = 0;
    if (value < low) {
      low = value;
    }
    if (value > high) {
      high = value;
    }
    current = high - low;
    if (i == 1 || current <= best) {
      best = current;
      answer = i;
    }
  }
  cout << answer;
  return 0;
}
