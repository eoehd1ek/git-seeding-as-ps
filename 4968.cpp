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


	while (true) {
		int n, m;
		cin >> n >> m;
		if (!n && !m) break;

		vector<int> first(n);
		int first_sum = 0;
		for (int i = 0; i < n; ++i) {
			cin >> first[i];
			first_sum += first[i];
		}
		vector<int> second(m);
		int second_sum = 0;
		for (int i = 0; i < m; ++i) {
			cin >> second[i];
			second_sum += second[i];
		}

		int result_i = INF;
		int result_j = INF;
		for (int i = 0; i < n; ++i) {
			for (int j = 0; j < m; ++j) {
				int a = first_sum - first[i] + second[j];
				int b = second_sum + first[i] - second[j];
				if (a == b && first[i] + second[j] < result_i + result_j) {
					result_i = first[i];
					result_j = second[j];
				}
			}
		}
		if (result_i == INF) {
			cout << -1 << "\n";
		}
		else {
			cout << result_i << " " << result_j << "\n";
		}
	}

	return 0;
}