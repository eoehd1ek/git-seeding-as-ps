#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
#include <unordered_set>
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

	while (tc-- > 0) {
		int n, m;
		cin >> n >> m;

		vector<int> a(n);
		vector<int> b(m);
		for (int i = 0; i < n; i++) {
			cin >> a[i];
		}

		for (int i = 0; i < m; i++) {
			cin >> b[i];
		}

		sort(b.begin(), b.end());

		ll result = 0;
		for (int i = 0; i < n; i++) {
			result += lower_bound(b.begin(), b.end(), a[i])- b.begin();
		}
		cout << result << "\n";
	}

	return 0;
}