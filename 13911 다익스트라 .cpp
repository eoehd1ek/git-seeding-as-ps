#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int v, e;
vector<vector<pair<int, int>>> arr;		// 도로 관계
vector<int> mcdonald_index;				// 맥도날드 위치
vector<int> starbucks_index;			// 스타벅스 위치
vector<bool> home_index;				// 일반 집 위치
vector<int> mcdonald_dij;
vector<int> starbucks_dij;

void dijkstra(const vector<int>& start, vector<int>& dij) {
	dij = vector<int>(v + 1, INF);
	priority_queue<pair<int, int>> q;

	for (int i : start) {
		dij[i] = 0;
		q.push({ 0, i });
	}

	while (!q.empty()) {
		int cost = -q.top().first;
		int current = q.top().second;
		q.pop();

		if (dij[current] < cost) continue;
		for (auto i : arr[current]) {
			int next = i.first;
			int next_cost = i.second + cost;
			if (next_cost < dij[next]) {
				dij[next] = next_cost;
				q.push({ -next_cost, next });
			}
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


	cin >> v >> e;
	arr = vector<vector<pair<int, int>>>(v + 1);		// 1-base
	for (int i = 0; i < e; i++) {	// 도로 입력
		int a, b, c;
		cin >> a >> b >> c;
		arr[a].push_back({ b,c });
		arr[b].push_back({ a,c });
	}

	home_index = vector<bool>(v + 1, true);		// 1-base

	// 맥도날드 위치 입력
	int mcdonald, mcdonald_area;
	cin >> mcdonald >> mcdonald_area;
	mcdonald_index = vector<int>(mcdonald);
	for (int i = 0; i < mcdonald; i++) {
		cin >> mcdonald_index[i];
		home_index[mcdonald_index[i]] = false;
	}

	// 스타벅스 위치 입력
	int starbucks, starbucks_area;
	cin >> starbucks >> starbucks_area;
	starbucks_index = vector<int>(starbucks);
	for (int i = 0; i < starbucks; i++) {
		cin >> starbucks_index[i];
		home_index[starbucks_index[i]] = false;
	}

	dijkstra(mcdonald_index, mcdonald_dij);
	dijkstra(starbucks_index, starbucks_dij);

	// 1-base, 맥세권 스세권 거리 계산
	int result = INF + INF;
	for (int i = 1; i <= v; i++) {
		int sum = 0;
		if (home_index[i]) {
			sum += (mcdonald_dij[i] <= mcdonald_area) ? mcdonald_dij[i] : INF;
			sum += (starbucks_dij[i] <= starbucks_area) ? starbucks_dij[i] : INF;

			result = min(result, sum);
		}
	}

	cout << ((result < INF) ? result : -1);

	return 0;
}