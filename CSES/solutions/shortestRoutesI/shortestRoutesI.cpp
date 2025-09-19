#include <iostream>
#include <vector>
#include <map>
#include <queue>
#include <sstream>
using namespace std;
 
template <class K, class V> ostream& operator<<(ostream& os, const map<K,V>& v);
 
template <class A, class B> ostream& operator<<(ostream& os, const pair<A,B>& p) {
  return os << '(' << p.first << ", " << p.second << ')';
}
 
template <class T> string join(const T& v, string sep = " ") {
  bool first = true;
  stringstream ss;
  for (auto x : v) {
    if (!first) ss << sep;
    ss << x;
    first = false;
  }
  return ss.str();
}
 
template <class T> ostream& operator<<(ostream& os, const vector<T>& v) {
  return os << '[' << join(v, ", ") << ']';
}
 
template <class K, class V> ostream& operator<<(ostream& os, const map<K,V>& v) {
  return os << '{' << join(v, ", ") << '}';
}
 
typedef pair<long long int, int> pii;
#define minheap(T) priority_queue<T, vector<T>, greater<T>>
 
 
int main(void) {
  int n;
  int m;
  cin >> n >> m;
 
  map<int, map<int, int>> flights;
  for (int i = 0; i < m; i++) {
    int a, b, d;
    cin >> a >> b >> d;
    if (flights[a][b] == 0 || flights[a][b] > d) {
      flights[a][b] = d;
    }
  }
 
  // cout << flights << endl;
 
  vector<long long int> distances(n + 1, -1);
  distances[1] = 0;
 
  minheap(pii) pq;
  pq.push({0, 1});
 
  while(!pq.empty()) {
    auto [dist, city] = pq.top();
    pq.pop();
    if (dist != distances[city]) continue;
 
    for (auto edge : flights[city]) {
      int to = edge.first;
      int len = edge.second;
 
      if (distances[city] + len < distances[to] || distances[to] == -1) {
        distances[to] = distances[city] + len;
        pq.push({distances[to], to});
      }
    }
  }
 
  for (int i = 1; i <= n; i++) {
    cout << distances[i] << " ";
  }
  cout << endl;
 
  return 0;
}
