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


	const int n = 3;
	vector<int> limit(n);
	vector<int> current(n);
	for (int i = 0; i < n; ++i) {
		cin >> limit[i] >> current[i];
	}

	for (int i = 0; i < 100; ++i) {
		int from = i % 3;
		int to = (i + 1) % 3;

		if (current[from] + current[to] > limit[to]) {
			int amount = limit[to] - current[to];
			current[to] += amount;
			current[from] -= amount;
		}
		else {
			current[to] += current[from];
			current[from] = 0;
		}
	}

	for (int i = 0; i < n; ++i) {
		cout << current[i] << "\n";
	}

	return 0;
}