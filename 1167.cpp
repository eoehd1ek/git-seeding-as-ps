#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


int best_depth = 0;
int best_depth_index = 0;
bool visited[100001];
vector<vector<pair<int, int>>> arr(100001);

void dfs(int index, int depth) {
	if (best_depth < depth) {
		best_depth = depth;
		best_depth_index = index;
	}
	for (auto i : arr[index]) {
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


	int v;
	cin >> v;
	int a, b, index;
	for (int i = 0; i < v; i++) {
		cin >> index;
		while (true) {
			cin >> a;
			if (a == -1) {
				break;
			}
			cin >> b;
			arr[index].push_back({ a, b });
		}
	}

	memset(visited, false, sizeof(visited));
	visited[1] = true;
	dfs(1, 0);

	memset(visited, false, sizeof(visited));
	visited[best_depth_index] = true;
	dfs(best_depth_index, 0);

	cout << best_depth;

	return 0;
}