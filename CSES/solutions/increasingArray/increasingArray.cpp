#include <iostream>
using namespace std;
 
int main() {
  int n;
  cin >> n;
 
  int prev, curr;
  cin >> prev;
  long long res = 0;
  for (int i = 1; i < n; ++i) {
    cin >> curr;
    if (prev > curr) {
      res += prev - curr;
      curr = prev;
    }
    prev = curr;
  }
 
  cout << res << "\n";
 
  return 0;
}