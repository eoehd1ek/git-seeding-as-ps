#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<string> s;
vector<pair<int, int>> xy{ {1, 0}, {-1, 0}, {0, 1}, {0, -1} };

void print() {
	for (int i = 0; i < n; i++) {
		cout << s[i] << "\n";
	}
}

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m) {
		return false;
	}
	return true;
}

bool solve() {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (s[i][j] == 'W') {	// 늑대 발견
				for (int k = 0; k < xy.size(); k++) {
					int next_i = i + xy[k].first;
					int next_j = j + xy[k].second;
					if (able(next_i, next_j)) {
						if (s[next_i][next_j] == 'S') {
							return false;
						}
						else if (s[next_i][next_j] == '.') {
							s[next_i][next_j] = 'D';
						}
					}
				}
			}
		}
	}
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

	
	cin >> n >> m;

	s = vector<string>(n);
	for (int i = 0; i < n; i++) {
		cin >> s[i];
	}

	bool result = solve();

	if (result) {
		cout << 1 << "\n";
		print();
	}
	else {
		cout << 0;
	}

	return 0;
}