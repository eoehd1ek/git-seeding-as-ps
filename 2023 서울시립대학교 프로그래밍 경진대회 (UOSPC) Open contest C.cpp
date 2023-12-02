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


	int n, k;
	cin >> n >> k;
	string s;
	cin >> s;

	string result = s.substr(k - 1);
	string rev = s.substr(0, k - 1);
	if (k % 2 == n % 2) {
		reverse(rev.begin(), rev.end());
	}
	result += rev;
	cout << result << "\n";

	/*string result_slow = s;
	for (int i = 0; i + k <= n; ++i) {
		reverse(result_slow.begin() + i, result_slow.begin() + i + k);
	}
	cout << result_slow << "\n";*/

	return 0;
}