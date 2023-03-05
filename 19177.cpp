#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


inline ll get_sum(ll a, ll b) {
	ll n = b - a + 1;
	ll result = n * (a + b) / 2;
	return result;
}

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
		ll n, left, cnt;
		cin >> n >> left >> cnt;

		int max_right = n;
		vector<bool> visited(n + 1);
		bool is_able = true;
		for (int i = 1; i <= cnt; ++i) {
			int left_cnt = cnt - i;
			ll left_sum = get_sum(1, left_cnt);

			ll insert_index = left - left_sum;
			if (insert_index > max_right) {
				insert_index = max_right;
				max_right -= 1;
			}

			if (insert_index <= 0 || visited[insert_index]) {
				is_able = false;
				break;
			}
			else {
				visited[insert_index] = true;
				left -= insert_index;
			}
		}

		if (left != 0) {
			is_able = false;
		}

		if (is_able) {
			cout << "YES" << "\n";
			for (int i = 1; i <= n; ++i) {
				cout << visited[i];
			}
			cout << "\n";
		}
		else {
			cout << "NO" << "\n";
		}
	}

	return 0;
}