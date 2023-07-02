#define _CRT_SECURE_NO_WARNINGS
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
	for (int current_tc = 1; current_tc <= tc; ++current_tc) {
		int n;
		cin >> n;
		vector<ll> arr(n);
		for (int i = 0; i < n; ++i) {
			cin >> arr[i];
		}

		while (arr.size() > 2) {
			vector<ll> temp((arr.size() + 1) / 2);
			for (int i = 0; i < (arr.size() + 1) / 2; ++i) {
				temp[i] = arr[i] + arr[arr.size() - 1 - i];
			}
			arr = temp;
		}
		string result = "Alice";
		if (arr[0] <= arr[1]) {
			result = "Bob";
		}
		cout << "Case #" << current_tc << ": " << result << "\n";
	}

	return 0;
}