#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n;
vector<pair<int, int>> direction = { {0,1}, {1,0 }, {0,-1}, {-1,0} };

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= n) return false;
	return true;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	cin >> n;
	if (n == 1) {
		cout << "1\n";
		return 0;
	}

	vector<vector<int>> arr(n, vector<int>(n));
	int i = 0;
	int j = 0;
	int d = 0;
	const int SIZE = n * n;
	for (int k = 1; k <= SIZE; ++k) {
		arr[i][j] = k;
		if (!able(i + direction[d].first, j + direction[d].second)) {
			d = (d + 1) % 4;
		}
		if (arr[i + direction[d].first][j + direction[d].second] != 0) {
			d = (d + 1) % 4;
		}
		i += direction[d].first;
		j += direction[d].second;
	}

	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			cout << arr[i][j] << " ";
		}
		cout << "\n";
	}

	return 0;
}