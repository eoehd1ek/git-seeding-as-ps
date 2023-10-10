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
		int a, b, c, d, e, f;
		cin >> a >> b >> c >> d >> e >> f;

		vector<pair<int, int>> result;
		for (int i = 1; i * a < e && i * b < f; ++i) {
			int first = e - i * a;
			int second = f - i * b;
			if (first % c == 0 && second % d == 0) {
				int x = first / c;
				int y = second / d;
				if (x == y) {
					result.push_back({ i, x });
				}
			}
		}

		if (result.size() == 1) {
			cout << result[0].first << " " << result[0].second << "\n";
		}
		else {
			cout << "?" << "\n";
		}
	}

	return 0;
}