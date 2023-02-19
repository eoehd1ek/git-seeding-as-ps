#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

inline int f(int x) {
	return x % 10;
}

inline bool is_able(int n, int k) {
	return f(n) != f(k) && f(n) != f(2 * k);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, k;
	cin >> n >> k;
	vector<int> result;
	for (int i = 1; i <= n; ++i) {
		if (is_able(i, k)) {
			result.push_back(i);
		}
	}

	cout << result.size() << "\n";
	for (int i : result) {
		cout << i << " ";
	}

	return 0;
}