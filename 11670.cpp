#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 8000;
vector<vector<pair<int, int>>> adj(LIMIT + 1);
vector<pair<ll, ll>> arr(LIMIT / 3 + 1);
vector<int> arr_a(LIMIT / 3 + 1);
vector<pair<int, int>> arr_b(LIMIT + 1);
bool visited[LIMIT + 1];

bool dfs(int current) {
	visited[current] = true;
	for (const pair<int, int> p : adj[current]) {
		int next = p.first;
		int type = p.second;
		if (arr_b[next].first == 0 || (!visited[arr_b[next].first] && dfs(arr_b[next].first))) {
			arr_a[current] = next;
			arr_b[next] = { current, type };
			return true;
		}
	}
	return false;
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
	map<ll, ll> index;
	ll next_index = 1;
	for (int i = 1; i <= n; ++i) {
		cin >> arr[i].first >> arr[i].second;

		ll plus = arr[i].first + arr[i].second;
		if (index[plus] == 0) {
			index[plus] = next_index;
			next_index += 1;
		}
		adj[i].push_back({ index[plus], 0 });

		ll minus = arr[i].first - arr[i].second;
		if (index[minus] == 0) {
			index[minus] = next_index;
			next_index += 1;
		}
		adj[i].push_back({ index[minus], 1 });

		ll mul = arr[i].first * arr[i].second;
		if (index[mul] == 0) {
			index[mul] = next_index;
			next_index += 1;
		}
		adj[i].push_back({ index[mul], 2 });
	}

	int match = 0;
	for (int i = 1; i <= n; ++i) {
		if (arr_a[i] != 0) continue;
		memset(visited, false, sizeof(visited));
		if (dfs(i)) {
			match += 1;
		}
	}

	if (match == n) {
		vector<char> oper{ '+', '-', '*' };
		for (int i = 1; i <= n; ++i) {
			const pair<int, int>& p = arr_b[arr_a[i]];
			if (p.first == 0) continue;
			cout << arr[p.first].first << " " << oper[p.second] << " " << arr[p.first].second << " = ";
			ll last = 0;
			if (p.second == 0) {
				last = arr[p.first].first + arr[p.first].second;
			}
			else if (p.second == 1) {
				last = arr[p.first].first - arr[p.first].second;
			}
			else if (p.second == 2) {
				last = arr[p.first].first * arr[p.first].second;
			}
			cout << last << "\n";
		}
	}
	else {
		cout << "impossible" << "\n";
	}

	return 0;
}