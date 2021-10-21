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
			int l = 0;
			int r = m - 1;
			while (l < r) {
				int mid = (l + r) / 2;
				if (b[mid] < a[i]) {
					l = mid + 1;
				}
				else {
					r = mid - 1;
				}
			}
			
			int mid = (l + r) / 2;
			if (b[mid] < a[i]) {
				result += mid + 1;
			}
			else {
				result += mid;
			}
		}
		cout << result << "\n";
	}

	return 0;
}