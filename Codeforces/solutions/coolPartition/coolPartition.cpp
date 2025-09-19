#include <iostream>
#include <vector>
#include <unordered_map>
#include <unordered_set>
using namespace std;

int main() {
	int t;
	cin >> t;

	while (t--) {
		int n;
		cin >> n;
		
		unordered_map<int, int> freq;
		vector<int> nums;
		int numUniqueLeft = 0;
		for (int i = 0; i < n; i++) {
			int x;
			cin >> x;
			nums.push_back(x);

			if (!freq[x]) {
				numUniqueLeft++;
			}
			freq[x]++;
		}

		int partitions = 0, uniqueGone = 0;
		unordered_set<int> numsTaken;
		for (int i = nums.size() - 1; i >= 0; i--) {
			numsTaken.insert(nums[i]);
			freq[nums[i]]--;
			if (freq[nums[i]] == 0) {
				uniqueGone++;
			}

			if (numsTaken.size() == numUniqueLeft) {
				partitions++;
				numUniqueLeft -= uniqueGone;
				uniqueGone = 0;
				numsTaken.clear();
			}
		}

		cout << partitions << "\n";
	}
	return 0;
}

// 7
// 3 3 1 4 3 2 4

