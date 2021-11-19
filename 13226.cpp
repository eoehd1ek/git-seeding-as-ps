#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 10'000'000;

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	vector<int> cnt(LIMIT + 1, 1);
	for (int i = 2; i <= LIMIT; i++) {
		for (int j = 1; i * j <= LIMIT; j++) {
			cnt[i * j]++;
		}
	}

	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int n, m;
		cin >> n >> m;

		int result = 0;
		for (int i = n; i <= m; i++) {
			result = max(result, cnt[i]);
		}

		cout << result << "\n";
	}

	return 0;
}