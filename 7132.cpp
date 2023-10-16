#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int gcd(int a, int b) {
	return b ? gcd(b, a % b) : a;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	set<pair<int, int>> st;
	int n, m;
	cin >> n >> m;
	for (int i = n; i <= m; ++i) {
		for (int j = n; j <= m; ++j) {
			int g = gcd(i, j);
			int first = i / g;
			int second = j / g;
			st.insert({ first, second });
		}
	}
	int result = st.size();
	cout << result << "\n";

	return 0;
}