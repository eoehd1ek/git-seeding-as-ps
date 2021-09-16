#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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
	while (tc--) {
		int n;
		cin >> n;

		vector<string> s(n);

		for (int i = 0; i < n; i++) {
			cin >> s[i];
		}

		sort(s.begin(), s.end());

		int is_stable = true;
		for (int i = 1; i < n; i++) {
			int prev_length = s[i - 1].size();
			if (s[i].substr(0, prev_length) == s[i - 1]) {
				is_stable = false;
				break;
			}
		}

		if (is_stable) cout << "YES";
		else cout << "NO";
		cout << "\n";
	}

	return 0;
}