#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<pair<int, int>> homes;
vector<pair<int, int>> stores;
vector<int> picked_index;

void clear_arr() {
	homes = vector<pair<int, int>>();
	stores = vector<pair<int, int>>();
	picked_index = vector<int>(m);
}

int get_distance(const pair<int, int>& a, const pair<int, int>& b) {
	return abs(a.first - b.first) + abs(a.second - b.second);
}

int calc() {
	int result = 0;
	for (const pair<int, int>& home : homes) {
		int shortest = INF;
		for (int index : picked_index) {
			shortest = min(shortest, get_distance(stores[index], home));
		}
		result += shortest;
	}
	return result;
}

int dfs(int start_index, int picked) {
	if (picked == m) {
		return calc();
	}
	if (start_index >= stores.size()) {
		return INF;
	}

	int result = INF;
	picked_index[picked] = start_index;
	result = min(result, dfs(start_index + 1, picked + 1));
	result = min(result, dfs(start_index + 1, picked));
	return result;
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
	clear_arr();
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			int type;
			cin >> type;

			if (type == 1) {
				homes.push_back({ i,j });
			}
			else if (type == 2) {
				stores.push_back({ i,j });
			}
		}
	}

	int result = dfs(0, 0);
	cout << result << "\n";

	return 0;
}