#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool able(const vector<int>& arr, const vector<int>& cost, int x) {
	for (int i = 0; i < arr.size(); ++i) {
		if (arr[i] < cost[i] * x) {
			return false;
		}
	}
	return true;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	const int n = 4;
	vector<int> arr(n);
	vector<int> cost(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}
	for (int i = 0; i < n; ++i) {
		cin >> cost[i];
	}

	int q;
	cin >> q;
	int cookie = 0;
	while (q-- > 0) {
		int cmd, x;
		cin >> cmd >> x;

		if (cmd == 1) {
			if (able(arr, cost, x)) {
				for (int i = 0; i < arr.size(); ++i) {
					arr[i] -= cost[i] * x;
				}
				cookie += x;
				cout << cookie << "\n";
			}
			else {
				cout << "Hello, siumii\n";
			}
		}
		else {
			arr[cmd - 2] += x;
			cout << arr[cmd - 2] << "\n";
		}
	}

	return 0;
}