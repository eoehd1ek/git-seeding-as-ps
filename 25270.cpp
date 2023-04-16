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


	int n;
	cin >> n;
	int result = 99;
	for (int i = 0; i < 1000; ++i) {
		int candi = i * 100 + 99;
		if (abs(n - result) == abs(n - candi)) {
			result = max(result, candi);
		}
		else if (abs(n - result) > abs(n - candi)) {
			result = candi;
		}
	}
	cout << result << "\n";

	return 0;
}