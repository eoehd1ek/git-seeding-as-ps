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
	vector<vector<int>> arr(n);
	for (int i = 0; i < n; ++i) {
		string s;
		cin >> s;

		vector<int> index(129);
		int next_index = 1;
		arr[i] = vector<int>(s.size());
		for (int j = 0; j < s.size(); ++j) {
			char c = s[j];
			if (index[c] == 0) {
				index[c] = next_index;
				next_index += 1;
			}
			arr[i][j] = index[c];
		}
	}

	int result = 0;
	for (int i = 0; i < n; ++i) {
		for (int j = i + 1; j < n; ++j) {
			bool is_same = true;
			for (int k = 0; k < arr[0].size(); ++k) {
				if (arr[i][k] != arr[j][k]) {
					is_same = false;
					break;
				}
			}
			result += is_same;
		}
	}
	cout << result << "\n";

	return 0;
}