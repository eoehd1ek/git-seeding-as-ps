#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int k, l;
	string num;
	cin >> k >> l;
	vector<string> v(l);
	unordered_map<string, int> m;
	for (int i = 0; i < l; i++) {
		cin >> v[i];
		m[v[i]] += 1;
	}

	for (int i = 0; i < v.size(); i++) {
		if (m[v[i]] > 1) {
			m[v[i]] -= 1;
		}
		else {
			cout << v[i] << "\n";
			if (--k == 0) {
				break;
			}
		}
	}

	return 0;
}