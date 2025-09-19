#include <iostream>
#include <vector>
using namespace std;

int main() {
	int t;
	cin >> t;

	while (t--) {
		int n;
		cin >> n;
		
		vector<int> left, right;
		for (int i = 1; i <= n; i++) {
			if (i % 2) left.push_back(i);
			else right.push_back(i);
		}
		
		for (int i = 0; i < left.size(); i++) {
			cout << left[i] << " ";
		}
		for (int i = right.size() - 1; i >= 0; i--) {
			cout << right[i] << " ";
		}
	}
	return 0;
}

// 1 3 5 6 4 2

