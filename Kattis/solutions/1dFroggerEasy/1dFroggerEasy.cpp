#include <iostream>
#include <vector>
using namespace std;

int main() {
	int n, idx, magicNum;
	cin >> n >> idx >> magicNum;

	vector<int> board(n);
	for (auto& square : board) cin >> square;

	idx--;
	int hops = 0;
	vector<int> visited(n, 0);
	while (true) {
		if (idx < 0) {
			cout << "left\n" << hops << "\n";
			break;
		}
		if (idx >= n) {
			cout << "right\n" << hops << "\n";
			break;
		}
		if (visited[idx]) {
			cout << "cycle\n" << hops << "\n";
			break;
		}
		if (board[idx] == magicNum) {
			cout << "magic\n" << hops << "\n";
			break;
		}
		visited[idx] = 1;

		hops++;
		idx += board[idx];
	}

	return 0;
}

