#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n;
	while (cin >> n) {
		vector<int> arr(n);
		for (int i = 0; i < n; i++) {
			cin >> arr[i];
		}

		vector<bool> jolly(n);
		for (int i = 0; i < n - 1; i++) {
			int index = abs(arr[i] - arr[i + 1]);
			if (index < n) {
				jolly[index] = true;
			}
		}

		bool is_jolly = true;
		for (int i = 1; i < jolly.size(); i++) {
			if (!jolly[i]) {
				is_jolly = false;
				break;
			}
		}

		if (is_jolly) {
			cout << "Jolly\n";
		}
		else {
			cout << "Not jolly\n";
		}
	}

	return 0;
}