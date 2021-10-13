#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<int> parent;
vector<int> level;

void init(int node_size) {
	parent = vector<int>(node_size + 1);
	level = vector<int>(node_size + 1);

	for (int i = 1; i <= node_size; i++) {
		parent[i] = i;
		level[i] = 1;
	}
}

int find(int u) {
	if (u == parent[u]) return u;
	return parent[u] = find(parent[u]);
}

// 병합 성공 시 true 반환
bool merge(int a, int b) {
	a = find(a);
	b = find(b);

	if (a == b) return false;

	if (level[a] < level[b]) swap(a, b);

	parent[b] = a;
	level[a] += level[b];
	return true;
}

inline double distance(const pair<ll, ll>& a, const pair<ll, ll>& b) {
	return sqrt((a.first - b.first) * (a.first - b.first) + (a.second - b.second) * (a.second - b.second));
}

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

	// 좌표 입력
	vector<pair<ll, ll>>arr(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> arr[i].first >> arr[i].second;
	}

	// 좌표 계산
	priority_queue<pair<double, pair<int, int>>, vector<pair<double, pair<int, int>>>, greater<pair<double, pair<int, int>>>> q;
	for (int i = 1; i <= n; i++) {
		for (int j = i + 1; j <= n; j++) {
			q.push({ distance(arr[i], arr[j]), {i, j} });
		}
	}

	// 이미 연결된 m개의 간선
	init(n);
	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		merge(a, b);
	}

	// 모든 신 연결
	double result = 0;
	while (!q.empty()) {
		double cost = q.top().first;
		int a = q.top().second.first;
		int b = q.top().second.second;
		q.pop();

		if (merge(a, b)) {
			result += cost;
		}
	}

	cout << fixed;
	cout.precision(2);
	cout << result;

	return 0;
}