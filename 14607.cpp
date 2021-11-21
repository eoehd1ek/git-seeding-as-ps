#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


map<ll, ll> dict;

ll dfs(int n) {
	if (n <= 1) return 0;
	if (dict[n] != 0) return dict[n];

	ll result = 0;
	ll mid = n / 2;

	result += mid * (n - mid);
	result += dfs(mid);
	result += dfs(n - mid);
	dict[n] = result;
	return result;
}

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

	cout << dfs(n);
	return 0;
}