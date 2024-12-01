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
	while (tc-- > 0) {
		vector<vector<int>> arr(2, vector<int>(5));
		for (int i = 0; i < 2; ++i) {
			for (int j = 0; j < 5; ++j) {
				cin >> arr[i][j];
			}
		}

		string result = "NO";
		for (int first_i = 0; first_i < 2; ++first_i) {
			for (int first_j = 0; first_j < 5; ++first_j) {
				for (int second_i = 0; second_i < 2; ++second_i) {
					for (int second_j = 0; second_j < 5; ++second_j) {
						if (arr[first_i][first_j] != arr[second_i][second_j]) {
							continue;
						}
						if (first_i == second_i || first_j == second_j) {
							continue;
						}
						result = "YES";
					}
				}
			}
		}
		cout << result << "\n";
	}

	return 0;
}