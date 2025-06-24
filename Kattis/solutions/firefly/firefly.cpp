#include <bits/stdc++.h>
using namespace std;

int binarySearch(vector<int>& heights, int height) {
  int l = 0, r = heights.size();
  while (l < r) {
    int mid = (l + r) / 2;
    if (heights[mid] < height) {
      l = mid + 1;
    } else {
      r = mid;
    }
  }

  return l;
}

int main() {
  int l, h;
  cin >> l >> h;

  vector<int> stalagmites;
  vector<int> stalactites;

  for (int i = 0; i < l; i += 2) {
    int stalagmite, stalactite;
    cin >> stalagmite >> stalactite;
    stalagmites.push_back(stalagmite);
    stalactites.push_back(stalactite);
  }

  sort(stalagmites.begin(), stalagmites.end());
  sort(stalactites.begin(), stalactites.end());

  int minCount = 1e6, levels = 0;
  for (int i = 1; i <= h; i++) {
    int stalagCount = (l / 2) - binarySearch(stalagmites, i);
    int stalacCount = (l / 2) - binarySearch(stalactites, h - i + 1);
    // cout << stalagCount << " " << stalacCount << "\n";

    if (stalacCount + stalagCount == minCount) {
      levels++;
    } else if (stalacCount + stalagCount < minCount) {
      minCount = min(stalagCount + stalacCount, minCount);
      levels = 1;
    }
  }

  cout << minCount << " " << levels << "\n";

  return 0;
}
