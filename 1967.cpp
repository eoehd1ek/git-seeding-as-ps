#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


int best = 0, best_index = 0;
bool visited[10001];
vector<vector<pair<int, int>>> arr(10001);

void dfs(int n, int depth) {
	if (best < depth) {
		best = depth;
		best_index = n;
	}
	for (auto i : arr[n]) {
		if (!visited[i.first]) {
			visited[i.first] = true;
			dfs(i.first, depth + i.second);
		}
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


	int n;
	cin >> n;

	int a, b, c;
	for (int i = 0; i < n-1; i++) {
		cin >> a >> b >> c;
		arr[a].push_back({ b,c });
		arr[b].push_back({ a,c });
	}

	memset(visited, false, sizeof(visited));
	visited[1] = true;
	dfs(1, 0);

	memset(visited, false, sizeof(visited));
	visited[best_index] = true;
	dfs(best_index, 0);

	cout << best;

	return 0;
}