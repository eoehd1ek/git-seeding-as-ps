#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;

vector<int> arr;

void print() {
	for (int i : arr) {
		cout << i << " ";
	}
	cout << "\n";
}

void dfs(int a, int b, int n, int m) {
	if (b > m) {
		print();
		return;
	}
	for (int i = a; i <= n; i++) {
		arr.push_back(i);
		dfs(i, b + 1, n, m);
		arr.pop_back();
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


	int n, m;
	cin >> n >> m;

	dfs(1, 1, n, m);

	return 0;
}