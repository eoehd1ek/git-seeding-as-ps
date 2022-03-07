#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


ll bfs(ll a, ll b) {
	queue<pair<ll, ll>> q;
	q.push({ a, 1 });

	while (!q.empty()) {
		pair<ll, ll> p = q.front();
		q.pop();

		if (p.first > b) continue;
		if (p.first == b) {
			return p.second;
		}
		q.push({ p.first * 2, p.second + 1 });
		q.push({ p.first * 10 + 1, p.second + 1 });
		}
	return -1;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	ll a, b;
	cin >> a >> b;

	cout << bfs(a, b);

	return 0;
}