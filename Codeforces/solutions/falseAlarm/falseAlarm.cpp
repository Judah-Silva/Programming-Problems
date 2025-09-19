#include <iostream>
using namespace std;

int main() {
	int n;
	cin >> n;

	while (n--) {
		int doors, time;
		cin >> doors >> time;
		
		int firstClosed = -1, lastClosed;
		for (int i = 0; i < doors; i++) {
			int door;
			cin >> door;
			if (door && firstClosed == -1) {
				lastClosed = firstClosed = i;
			}
			else if (door) lastClosed = i;
		}

		if ((lastClosed - firstClosed + 1) <= time) cout << "YES\n";
		else cout << "NO\n";
	}
	return 0;
}

