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


	int tc;
	cin >> tc;
	
	while(tc--) {
		int n, k;
		cin >> n >> k;
		vector<int> time(n + 1);
		vector<int> prev(n + 1);
		vector<vector<int>> order(n + 1);
		
		for (int i = 1; i <= n; i++) {		// 건물 건축 시간
			cin >> time[i];
		}

		int x,y;
		for (int i = 0; i < k; i++) {		// 건물 건축 관계
			cin >> x >> y;
			order[x].push_back(y);
			prev[y]++;
		}

		int end;
		cin >> end;

		vector<int> result(n + 1);		// 총 건축 시간을 저장할 배열
		queue<int> q;

		for (int i = 1; i <= n; i++) {
			if (prev[i] == 0) {
				q.push(i);
			}
		}

		while (!q.empty()) {
			int now = q.front();
			q.pop();

			for (int next : order[now]) {
				result[next] = max(result[next], result[now] + time[now]);
				prev[next]--;
				if (prev[next] == 0) {
					q.push(next);
				}
			}
		}
		cout << result[end] + time[end] << "\n";
	}

	return 0;
}