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
		int n, m;
		cin >> n >> m;
		if (!n && !m) break;

		vector<int> attack(n);
		for (int i = 0; i < n; ++i) {
			cin >> attack[i];
		}
		sort(attack.begin(), attack.end());

		vector<int> defend(m);
		for (int i = 0; i < m; ++i) {
			cin >> defend[i];
		}
		sort(defend.begin(), defend.end());

		string result = "N";
		if (attack[0] < defend[1]) {
			result = "Y";
		}
		cout << result << "\n";
	}

	return 0;
}