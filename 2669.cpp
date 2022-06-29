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


	vector<vector<int>> arr(101, vector<int>(101));
	const int n = 4;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			int start_i, start_j, end_i, end_j;
			cin >> start_i >> start_j >> end_i >> end_j;

			for (int a = start_i; a < end_i; a++) {
				for (int b = start_j; b < end_j; b++) {
					arr[a][b] = 1;
				}
			}
		}
	}

	int result = 0;
	for (int i = 0; i <= 100; i++) {
		for (int j = 0; j <= 100; j++) {
			result += arr[i][j];
		}
	}
	cout << result << "\n";

	return 0;
}