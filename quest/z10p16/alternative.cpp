#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long low = 51;
  int days = 0;
  long long previous = 0;
  long long answer = 0;
  long long streak = 0;
  for (int i = 1; i <= n; i++) {
    long long value = 0;
    cin >> value;
    long long current = 0;
    if (value < low) {
      low = value;
      days = 0;
    }
    if (value == low) {
      days++;
    }
    current = days;
    if (current >= previous) {
      streak = streak + 1;
    } else {
      streak = 1;
    }
    answer = max(answer, streak);
    previous = current;
  }
  cout << answer;
  return 0;
}
