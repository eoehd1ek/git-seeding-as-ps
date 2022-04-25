#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<vector<int>> arr;
vector<int> in_degree;
vector<int> result;

void init(int n) {
	arr = vector<vector<int>>(n + 1);
	in_degree = vector<int>(n + 1);
	result = vector<int>(n + 1);
}

void result_vector_print() {
	for (int i = 1; i < result.size(); i++) {
		cout << result[i] << " ";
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


	int n, m;
	cin >> n >> m;

	init(n);

	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		arr[a].push_back(b);
		in_degree[b] ++;
	}

	queue<int> q;
	for (int i = 1; i <= n; i++) {
		if (in_degree[i] == 0) {
			q.push(i);
		}
	}

	int session = 1;
	while (!q.empty()) {
		int turms = q.size();
		for (int i = 0; i < turms; i++) {
			int current = q.front();
			q.pop();

			result[current] = session;
			for (int next : arr[current]) {
				in_degree[next] --;
				if (in_degree[next] == 0) {
					q.push(next);
				}
			}
		}
		session++;
	}

	result_vector_print();

	return 0;
}