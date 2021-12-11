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
	map<int, int> maps;
	for (int i = 0; i < n; i++) {
		int a;
		cin >> a;
		maps[a]++;
	}

	int result = 0;
	int counts = 0;
	for (auto it : maps) {
		if (counts < it.second) {
			counts = it.second;
			result = it.first;
		}
	}

	cout << result;

	return 0;
}