#include <iostream>
#include <unordered_map>
using namespace std;

int convertTo62(char c) {
  int lower = 10;
  int upper = 36;
  
  if (c >= 'a' && c <= 'z') return (c - 'a') + lower;
  if (c >= 'A' && c <= 'Z') return (c - 'A') + upper;
  return c - '0';
}

// Check two strings left to right, and see if the lexicographically smaller one is also a lesser value in base 62
bool solve(string s1, string s2) {
  // s1 is a lesser integer value than s2
  if (s1.length() < s2.length()) {
    for (int i = 0; i < s1.length(); i++) {
      if (s1[i] > s2[i]) return false; // if s1 is lexicographically greater, return false
      if (s1[i] < s2[i]) return true;
    }
    return true;
  }

  // s2 is a lesser integer value than s1
  if (s2.length() < s1.length()) {
    for (int i = 0; i < s2.length(); i++) {
      if (s2[i] > s1[i]) return false; // if s2 is lexicographically greater, return false
      if (s2[i] < s1[i]) return true;
    }
    return true;
  }
  
  // same length
  for (int i = 0; i < s1.length(); i++) {
    // s1 is lexicographically smaller
    if (s1[i] < s2[i]) {
      return convertTo62(s1[i]) < convertTo62(s2[i]);
    }

    // s2 is lexicographically smaller
    if (s2[i] < s1[i]) {
      return convertTo62(s2[i]) < convertTo62(s1[i]);
    }
  }
  return false;
}

int main() {
  int n;
  cin >> n;

  while (n--) {
    string s1, s2;
    cin >> s1 >> s2;

    if (solve(s1, s2)) cout << "YES\n";
    else cout << "NO\n";
  }

  return 0;
}
