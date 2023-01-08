#define	_CRT_SECURE_NO_WARNINGS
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


	vector<int> candidate(20 * 20 * 40 + 1);
	int a, b, c;
	cin >> a >> b >> c;

	for (int i = 1; i <= a; i++) {
		for (int j = 1; j <= b; j++) {
			for (int k = 1; k <= c; k++) {
				candidate[i + j + k]++;
			}
		}
	}

	int result = 0;
	int result_count = 0;
	for (int i = 1; i < candidate.size(); i++) {
		if (candidate[i] > result_count) {
			result = i;
			result_count = candidate[i];
		}
	}

	cout << result << "\n";

	return 0;
}