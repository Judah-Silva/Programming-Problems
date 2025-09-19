#include <iostream>
#include <unordered_map>
using namespace std;
 
int main() {
  string s;
  cin >> s;
  
  int res = 1;
  for (int i = 0; i < s.size() - 1;) {
    for (int j = i + 1; j < s.size(); j++) {
      if (s[j] != s[i]) {
        i = j;
        break;
      } 
      res = max(res, j - i + 1);
      if (j == s.size() - 1) i = j;
    }
  }
 
  cout << res << "\n";
 
  return 0;
}
