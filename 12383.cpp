#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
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


	int tc;
	cin >> tc;
	for (int cutc = 1; cutc <= tc; ++cutc) {
		int n;
		cin >> n;
		vector<vector<int>> adj(n + 1);
		vector<int> root;
		for (int i = 1; i <= n; ++i) {
			int x;
			cin >> x;
			if (x == 0) {
				root.push_back(i);
				continue;
			}
			for (int j = 0; j < x; ++j) {
				int prev;
				cin >> prev;
				adj[prev].push_back(i);
			}
		}

		string result = "No";
		for (int r : root) {
			bool is_find = false;
			vector<bool>visited(n + 1);
			queue<int > q;
			q.push(r);
			visited[r] = true;
			while (!q.empty()) {
				int current = q.front();
				q.pop();
				for (int next : adj[current]) {
					if (visited[next]) {
						is_find = true;
						break;
					}
					q.push(next);
					visited[next] = true;
				}
				if (is_find) {
					result = "Yes";
					break;
				}
			}
		}
		cout << "Case #" << cutc << ": " << result << "\n";
	}

	return 0;
}