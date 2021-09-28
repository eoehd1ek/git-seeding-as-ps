#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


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

	map<string, vector<string>> tree;	// 아이템 선후 관계
	map<string, int> prev;				// 제작까지 몇 개의 아이템이 남았는지

	// 입력 아이템 제작 관계 
	for (int i = 0; i < n; i++) {
		string need, want;
		cin >> need >> want;

		tree[need].push_back(want);
		prev[want] ++;
	}

	// 위상 정렬할 큐
	deque<string> result;
	deque<string> q;

	// prev가 0 인 시작템 queue에 넣기
	for (auto it = tree.begin(); it != tree.end(); it++) {
		if (prev[it->first] == 0) {
			q.push_back(it->first);
		}
	}

	// 위상 정렬
	while (!q.empty()) {
		sort(q.begin(), q.end());
		int cycle = q.size();
		for (int i = 0; i < cycle; i++) {
			string front = q.front();		// 지금 살 것(front는 정렬되어있고, 살 수 있는 것임)
			result.push_back(front);
			q.pop_front();

			for (string next : tree[front]) {
				prev[next] --;
				if (prev[next] == 0) {
					q.push_back(next);
				}
			}
		}
	}

	// 남은 템트리가 있는지 체크
	bool is_stable = true;
	for (auto it = prev.begin(); it != prev.end(); it++) {
		if (it->second != 0) {
			is_stable = false;
		}
	}

	if (is_stable) {
		for (int i = 0; i < result.size(); i++) {
			cout << result[i] << "\n";
		}
	}
	else {
		cout << "-1\n";
	}

	return 0;
}