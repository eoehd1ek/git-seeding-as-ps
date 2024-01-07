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


	while (true) {
		int n, b;
		cin >> n >> b;
		if (!n && !b) break;

		vector<int> arr(b);
		for (int i = 0; i < b; ++i) {
			cin >> arr[i];
		}

		vector<bool> visited(n + 1);
		for (int i = 0; i < b; ++i) {
			for (int j = 0; j < b; ++j) {
				int num = abs(arr[i] - arr[j]);
				visited[num] = true;
			}
		}

		string result = "Y";
		for (int i = 0; i <= n; ++i) {
			if (!visited[i]) result = "N";
		}
		cout << result << "\n";
	}

	return 0;
}