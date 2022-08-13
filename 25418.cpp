#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 1'000'000;
int arr[LIMIT + 1];

bool able(int n) {
	return n >= 0 && n <= LIMIT;
}

void init() {
	for (int i = 0; i <= LIMIT; i++) {
		arr[i] = INF;
	}
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	init();

	int a, k;
	cin >> a >> k;

	queue<pair<int, int>> q;
	q.push({ 0, a });
	while (!q.empty()) {
		int depth = q.front().first;
		int n = q.front().second;
		q.pop();

		if (arr[n] <= depth) continue;

		arr[n] = depth;
		if (able(n + 1)) {
			q.push({ depth + 1, n + 1 });
		}
		if (able(n * 2)) {
			q.push({ depth + 1, n * 2 });
		}
	}

	cout << arr[k] << "\n";

	return 0;
}