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
  for (list<int>::iterator it = l.begin(); it != l.end();) {
    if (*it < 5) {
      it = l.erase(it);
    } else {
      ++it;
    }
  }
  cout << l.size();
}
