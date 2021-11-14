#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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


	const int MOD = 45678;

	int n;
	cin >> n;

	int result = 5;
	for (int i = 1; i < n; i++) {
		result += 4 + i * 3;
		result %= MOD;
	}

	cout << result;

	return 0;
}