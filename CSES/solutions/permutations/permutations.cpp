#include <iostream>
using namespace std;

int main() {
  int n;
  cin >> n;

  if (n > 1 && n < 4) {
    cout << "NO SOLUTION\n";
    return 0;
  }

  int i = n / 2;
  int offset = 2;
  while (i >= 1 && i <= n) {
    cout << i << " ";
    i += offset;
    offset = (abs(offset) + 1) * (offset / abs(offset) * -1); // Add one to the absolute value, and flip the sign
  }

  cout << n / 2 + 1 << "\n";
  return 0;
}
