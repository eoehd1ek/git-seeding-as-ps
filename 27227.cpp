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


	int r;
	cin >> r;
	int base = 0;
	if (r >= 2200) {
		base = 1;
	}
	else if (r >= 1601) {
		base = 2;
	}
	else if (r >= 0) {
		base = 3;
	}

	int m;
	cin >> m;
	vector<bool> visited(4);
	while (m > 0) {
		visited[m % 10] = true;
		m /= 10;
	}

	if (visited[base]) {
		cout << base << "\n";
	}
	else {
		for (int i = 1; i < visited.size(); ++i) {
			if (!visited[i])continue;
			cout << i;
			if (base < i) {
				cout << "*";
			}
			cout << "\n";
		}
	}

	return 0;
}