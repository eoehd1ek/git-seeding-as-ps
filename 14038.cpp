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


	vector<int> table{ -1,3,3,2,2,1,1 };

	int wins = 0;
	for (int i = 0; i < 6; i++) {
		char c;
		cin >> c;
		if (c == 'W') {
			wins++;
		}
	}

	cout << table[wins];

	return 0;
}