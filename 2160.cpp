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


	int n;
	cin >> n;
	
	const int X = 5;
	const int Y = 7;
	vector<vector<vector<char>>> arr(n + 1, vector<vector<char>>(X, vector<char>(Y)));
	for (int i = 1; i <= n; ++i) {
		for (int a = 0; a < X; ++a) {
			for (int b = 0; b < Y; ++b) {
				cin >> arr[i][a][b];
			}
		}
	}

	int result_diff_count = INF;
	int result_first = 0;
	int result_second = 0;
	for (int i = 1; i <= n; ++i) {
		for (int j = i + 1; j <= n; ++j) {
			int current_diff_count = 0;
			
			for (int a = 0; a < X; ++a) {
				for (int b = 0; b < Y; ++b) {
					current_diff_count += (arr[i][a][b] != arr[j][a][b]);
				}
			}
			if (current_diff_count < result_diff_count) {
				result_diff_count = current_diff_count;
				result_first = i;
				result_second = j;
			}
		}
	}
	cout << result_first << " " << result_second << "\n";
	
	return 0;
}