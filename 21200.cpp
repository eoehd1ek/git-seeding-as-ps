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


	int n, p, s;
	cin >> n >> p >> s;
	for (int i = 0; i < s; ++i) {
		int m;
		cin >> m;
		string result = "REMOVE";
		for (int j = 0; j < m; ++j) {
			int x;
			cin >> x;
			if (x == p) {
				result = "KEEP";
			}
		}
		cout << result << "\n";
	}

	return 0;
}