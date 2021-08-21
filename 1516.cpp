#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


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

	vector<vector<int>> grape(n + 1);
	vector<int> time(n + 1);			// 해당 작업을 처리하는데 별 걸리는 시간
	vector<int> result(n + 1);			// 해당 작업 총 걸리는 시간
	vector<int> prev(n + 1);			// 남은 선행 건축물 수 

	int a, b;
	for (int i = 1; i <= n; i++) {
		cin >> a;
		time[i] = a;
		while (true) {
			cin >> b;
			if (b == -1) {
				break;
			}
			grape[b].push_back(i);
			prev[i]++;
		}
	}

	queue<int> q;
	for (int i = 1; i <= n; i++) {
		if (prev[i] == 0) {
			q.push(i);
			result[i] = time[i];
		}
	}

	while (!q.empty()) {
		int now = q.front();
		q.pop();

		for (int next : grape[now]) {	// 지금 건물(now)이 선행인 다음 건축물 = next
			result[next] = max(result[next], result[now] + time[next]);
			
			prev[next]--;
			if (prev[next] == 0) {
				q.push(next);
			}
		}
	}

	for (int i = 1; i <= n; i++) {
		cout << result[i] << "\n";
	}

	return 0;
}