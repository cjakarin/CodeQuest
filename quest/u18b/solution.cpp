#include <iostream>
#include <list>
#include <vector>
using namespace std;

int main() {
  int n;
  cin >> n;
  vector<int> a(n);
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  list<int> l(a.begin(), a.end());
  for (list<int>::iterator it = l.begin(); it != l.end(); ++it) {
    if (*it == 0) {
      l.insert(it, 1);
    }
  }
  int i = 0, s = 0;
  for (int x : l) {
    i++;
    if (x == 0) {
      s += i;
    }
  }
  cout << s;
}
