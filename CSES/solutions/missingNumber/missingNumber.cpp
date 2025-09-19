#include <iostream>
#include <queue>
using namespace std;
 
int main() {
  int n;
  cin >> n;
  priority_queue<int> pq;
 
  for (int i = 0; i < n - 1; ++i) {
    int num;
    cin >> num;
    pq.push(num);
  }
 
  int ans = n + 1;
  while (!pq.empty()) {
    if (pq.top() != ans - 1) {
      ans = pq.top() + 1;
      break;
    }
    ans = pq.top();
    pq.pop();
    if (pq.empty()) ans = ans - 1;
  }
 
  cout << ans << "\n";
  return 0;
}
