#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	int a, b, c;
};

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
	vector<vector<char>> arr(n, vector<char>(m));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			cin >> arr[i][j];
		}
	}

	vector<Node> result;
	vector<vector<bool>> visited(n, vector<bool>(m));
	for (int i = 1; i < n - 1; ++i) {
		for (int j = 1; j < m - 1; ++j) {
			if (arr[i][j] == '.') continue;

			int k = 1;
			while (true) {
				int up = i + k;
				if (up >= n || arr[up][j] == '.') break;

				int down = i - k;
				if (down < 0 || arr[down][j] == '.') break;

				int right = j + k;
				if (right >= m || arr[i][right] == '.') break;

				int left = j - k;
				if (left < 0 || arr[i][left] == '.') break;
				k += 1;
			}
			k -= 1;

			if (k > 0) {
				for (int add = 0; add <= k; ++add) {
					visited[i + add][j] = true;
					visited[i - add][j] = true;
					visited[i][j + add] = true;
					visited[i][j - add] = true;
				}
				result.push_back({ i + 1,j + 1,k });
			}
		}
	}

	bool is_able = true;
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			// cout << (visited[i][j]) ? '*' : '.';
			if (arr[i][j] == '*' && visited[i][j] == false) {
				is_able = false;
			}
		}
		// cout << "\n";
	}

	if (result.empty() || !is_able) {
		cout << -1 << "\n";
	}
	else {
		cout << result.size() << "\n";
		for (const auto& p : result) {
			cout << p.a << " " << p.b << " " << p.c << "\n";
		}
	}

	return 0;
}