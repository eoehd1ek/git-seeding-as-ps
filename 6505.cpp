#define	_CRT_SECURE_NO_WARNINGS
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


	while (true) {
		int n, m;
		cin >> n >> m;
		if (n == 0 && m == 0) break;

		// 다음 위치 입력
		int height = log2(m) + 1;
		vector<vector<int>> next_node(n + 1, vector<int>(height + 1));
		for (int i = 1; i <= n; i++) {
			cin >> next_node[i][0];
		}

		for (int j = 1; j < height; j++) {
			for (int i = 1; i <= n; i++) {
				next_node[i][j] = next_node[next_node[i][j - 1]][j - 1];
			}
		}

		// 문자열 입력
		string s;
		cin.ignore();
		getline(cin, s);

		string result;
		vector<int>result_node;
		result_node.push_back(0);
		for (int i = 1; i <= n; i++) {
			result_node.push_back(next_node[i][0]);
		}

		for (int i = height - 1; i >= 0; i--) {
			if (m & (i << i)) {
				for (int j = 1; j <= n; j++) {
					result_node[j] = next_node[j][i];
				}
			}
		}
		
		for (int i = 1; i <= n; i++) {
			result.push_back(s[next_node[i][m] - 1]);
		}

		cout << result << "\n";
	}

	return 0;
}