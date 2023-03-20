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
		vector<ll>arr1(n);
		ll c_sum = 0;
		for (int i = 0; i < n; ++i) {
			cin >> arr1[i];
			c_sum += arr1[i];
		}
		vector<ll>arr2(m);
		ll free_sum = 0;
		for (int i = 0; i < m; ++i) {
			cin >> arr2[i];
			free_sum += arr2[i];
		}

		double c_avg = c_sum / (double)n;
		double free_ave = free_sum / (double)m;

		int result = 0;
		for (int i = 0; i < n; ++i) {
			if (arr1[i] < c_avg && arr1[i] > free_ave) {
				result += 1;
			}
		}
		cout << result << "\n";
	}

	return 0;
}