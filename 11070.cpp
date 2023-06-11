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
	while (tc-- > 0) {
		ll n, m;
		cin >> n >> m;
		vector<pair<ll, ll>> arr(n + 1);
		for (int i = 0; i < m; ++i) {
			ll a, b, c, d;
			cin >> a >> b >> c >> d;
			arr[a].first += c;
			arr[a].second += d;
			arr[b].first += d;
			arr[b].second += c;
		}

		ll result_min = INF;
		ll result_max = 0;
		for (int i = 1; i <= n; ++i) {
			ll candi = 0;
			if (arr[i].first != 0 && arr[i].second != 0) {
				candi = (arr[i].first * arr[i].first * 1000) / ((arr[i].first * arr[i].first) + (arr[i].second * arr[i].second));
			}
			else if (arr[i].first != 0) {
				candi = 1000;
			}
			result_min = min(result_min, candi);
			result_max = max(result_max, candi);
		}
		cout << result_max << "\n" << result_min << "\n";
	}

	return 0;
}