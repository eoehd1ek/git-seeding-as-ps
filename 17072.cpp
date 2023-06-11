#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


char get_char(int n) {
	if (n < 510'000) {
		return '#';
	}
	else if (n < 1'020'000) {
		return 'o';
	}
	else if (n < 1'530'000) {
		return '+';
	}
	else if (n < 2'040'000) {
		return '-';
	}
	return '.';
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	const vector<int> bias{ 2126, 7152, 722 };
	int n, m;
	cin >> n >> m;
	vector<vector<int>> arr(n, vector<int>(m));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			for (int k = 0; k < 3; ++k) {
				int x;
				cin >> x;
				arr[i][j] += x * bias[k];
			}
			cout << get_char(arr[i][j]);
		}
		cout << "\n";
	}

	return 0;
}