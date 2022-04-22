#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<vector<int>> arr;
vector<int> in_degree;

void vector_init(int n) {
	arr = vector<vector<int>>(n + 1);
	in_degree = vector<int>(n + 1);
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

	vector_init(n);
	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;

		// 역순으로 삽입해야 사이클과 상관 없는 노드를 in_degree에서 발견할 수 있음
		arr[b].push_back(a);
		in_degree[a]++;
	}

	queue<int> q;
	for (int i = 1; i <= n; i++) {
		if (in_degree[i] == 0) {
			q.push(i);
		}
	}

	int result = q.size();
	while (!q.empty()) {
		int current = q.front();
		q.pop();

		for (int next : arr[current]) {
			in_degree[next]--;
			if (in_degree[next] == 0) {
				q.push(next);
				result++;
			}
		}
	}

	cout << result << "\n";

	return 0;
}