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


	int n;
	cin >> n;

	priority_queue<int, vector<int>, greater<int>> q;
	for (int i = 0; i < n; i++) {
		int cards;
		cin >> cards;
		q.push(cards);
	}

	ll result = 0;
	while (q.size() >= 2) {
		int a = q.top();
		q.pop();
		int b = q.top();
		q.pop();

		result += (ll)a + b;
		q.push(a + b);
	}

	cout << result;
	return 0;
}