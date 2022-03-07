#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
using namespace std;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int t;
	cin >> t;
	for (int tc = 0; tc < t; tc++) {
		int n;
		cin >> n;
		string type, name;
		map<string, int> m;
		for (int i = 0; i < n; i++) {
			cin >> name >> type;
			m[type] ++;
		}
		vector<int> v;
		for (auto it = m.begin(); it != m.end(); it++) {
			v.push_back(it->second);
		}

		int ans = 1;
		for (int i = 0; i < v.size(); i++) {
			ans *= v[i] + 1;
		}
		cout << ans - 1 << "\n";
	}

	return 0;
}