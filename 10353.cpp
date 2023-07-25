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


	int n, m;
	cin >> n >> m;

	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int x;
		cin >> x;
		string result = "NO";

		// 첫 번째
		int t_i = n;
		int t_j = m - 2;
		if (t_i % x == 0 && t_j % x == 0) result = "YES";

		// 두 번째
		t_i = n - 2;
		t_j = m;
		if (t_i % x == 0 && t_j % x == 0) result = "YES";

		// 세 번째
		t_i = n - 1;
		t_j = m - 1;
		if (t_i % x == 0 && t_j % x == 0) result = "YES";

		// 네 번째
		t_i = n;
		t_j = m - 1;
		int t_k = n - 2;
		if (t_i % x == 0 && t_j % x == 0 && t_k % x == 0) result = "YES";

		// 다섯 번째
		t_i = n - 1;
		t_j = m;
		t_k = m - 2;
		if (t_i % x == 0 && t_j % x == 0 && t_k % x == 0) result = "YES";

		cout << result << "\n";
	}

	return 0;
}