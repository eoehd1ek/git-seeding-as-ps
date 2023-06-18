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


	int current_tc = 1;
	while (true) {
		int n;
		cin >> n;
		if (n == 0) break;

		vector<string> result(n);
		for (int i = 0; i < n; ++i) {
			string s;
			cin >> s;
			if (i % 2 == 0) {
				result[i / 2] = s;
			}
			else {
				result[n - 1 - (i / 2)] = s;
			}
		}

		cout << "SET " << current_tc << "\n";
		for (int i = 0; i < n; ++i) {
			cout << result[i] << "\n";
		}
		current_tc += 1;
	}

	return 0;
}