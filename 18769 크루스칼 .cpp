#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<vector<pair<int, int>>> parent;
vector<vector<int>> level;

void init(int n, int m) {
	parent = vector<vector<pair<int, int>>>(n, vector<pair<int, int>>(m));
	level = vector<vector<int>>(n, vector<int>(m));

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			parent[i][j] = { i, j };
			level[i][j] = 1;
		}
	}
}

pair<int, int> find(const pair<int, int>& a) {
	if (parent[a.first][a.second] == a) return parent[a.first][a.second];
	return parent[a.first][a.second] = find(parent[a.first][a.second]);
}

bool merge(pair<int, int> a, pair<int, int> b) {
	a = find(a);
	b = find(b);

	if (a == b) return false;

	if (level[a.first][a.second] < level[b.first][b.second]) swap(a, b);
	parent[b.first][b.second] = a;
	level[a.first][a.second] += level[b.first][b.second];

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


	int tc;
	cin >> tc;

	while (tc-- > 0) {
		int n, m;
		cin >> n >> m;

		init(n, m);
		// 행에 걸쳐 입력
		vector<pair<int, pair<pair<int, int>, pair<int, int>>>> arr;
		for (int i = 0; i < n; i++) {
			// 열 - 1 만큼 입력 (연결 비용의 가격)
			for (int j = 0; j < m - 1; j++) {
				int cost;
				cin >> cost;
				arr.push_back({ cost, {{i, j}, {i, j + 1}} });
			}
		}

		for (int i = 0; i < n - 1; i++) {
			for (int j = 0; j < m; j++) {
				int cost;
				cin >> cost;
				arr.push_back({ cost, {{i, j}, {i + 1, j}} });
			}
		}

		sort(arr.begin(), arr.end());

		int result = 0;
		for (int i = 0; i < arr.size(); i++) {
			int cost = arr[i].first;
			const pair<int, int>& a = arr[i].second.first;
			const pair<int, int>& b = arr[i].second.second;

			if (merge(a, b)) {
				result += cost;
			}
		}

		cout << result << "\n";
	}

	return 0;
}