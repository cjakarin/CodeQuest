#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long low = 51, high = 0;
  long long answer = 0;
  long long water = 0;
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
    water += current;
    answer += max(0LL, water - 10);
    water = max(0LL, min(water, 10LL) - 2);
  }
  cout << answer;
  return 0;
}
