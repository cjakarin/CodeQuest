#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    long long value = 0;
    cin >> value;
    long long current = 0;
    for (int j = 1; j <= value; j++) {
      current += (j + 1) / 2;
    }
    answer += current % 2;
  }
  cout << answer;
  return 0;
}
