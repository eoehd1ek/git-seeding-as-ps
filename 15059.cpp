#define	_CRT_SECURE_NO_WARNINGS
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
	vector<int> stock(n);
	for (int i = 0; i < n; i++) {
		cin >> stock[i];
	}

	int result = 0;
	for (int i = 0; i < n; i++) {
		int select;
		cin >> select;
		result += max(0, select - stock[i]);
	}

	cout << result;

	return 0;
}