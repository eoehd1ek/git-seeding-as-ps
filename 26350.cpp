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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int n;
		cin >> n;
		vector<int> arr(n);
		for (int i = 0; i < n; i++) {
			cin >> arr[i];
		}
		sort(arr.begin(), arr.end());

		bool is_stable = true;
		for (int i = 1; i < n; i++) {
			if (arr[i - 1] * 2 > arr[i]) {
				is_stable = false;
			}
		}

		cout << "Denominations:";
		for (int i = 0; i < n; i++) {
			cout << " " << arr[i];
		}
		cout << "\n";
		if (is_stable) {
			cout << "Good coin denominations!" << "\n\n";
		}
		else {
			cout << "Bad coin denominations!" << "\n\n";
		}
	}

	return 0;
}