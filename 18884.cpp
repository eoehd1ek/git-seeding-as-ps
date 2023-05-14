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
	vector<string> first(n);
	for (int i = 0; i < n; ++i) {
		cin >> first[i];
	}

	vector<string> second(m);
	for (int i = 0; i < m; ++i) {
		cin >> second[i];
	}

	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int x;
		cin >> x;
		x -= 1;
		string result = first[x % n] + second[x % m];
		cout << result << "\n";
	}

	return 0;
}