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
	cin >> n;

	for (int tc = 1; tc <= n; tc++) {
		vector<int> arr(3);
		for (int i = 0; i < arr.size(); i++) {
			cin >> arr[i];
		}

		sort(arr.begin(), arr.end());

		bool is_right = true;
		if (arr[0] * arr[0] + arr[1] * arr[1] == arr[2] * arr[2]) {
			is_right = true;
		}
		else {
			is_right = false;
		}

		cout << "Scenario #" << tc << ":\n";
		if (is_right) {
			cout << "yes\n";
		}
		else {
			cout << "no\n";
		}
		cout << "\n";
	}

	return 0;
}