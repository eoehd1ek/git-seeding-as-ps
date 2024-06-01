#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<vector<int>> pos{
	{0,0,0},
	{0,0,1},
	{0,1,0},
	{0,1,1},
	{1,0,0},
	{1,0,1},
	{1,1,0},
	{1,1,1},
};

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	const int n = 4;
	int tc;
	cin >> tc;
	while (tc-- > 0) {
		vector<int> arr(n);
		for (int i = 0; i < n; ++i) {
			cin >> arr[i];
		}

		string result = "NO";
		for (int j = 0; j < 3; ++j) {
			bool is_able = true;
			for (int i = 1; i < n; ++i) {
				if (pos[arr[0]][j] != pos[arr[i]][j]) {
					is_able = false;
					break;
				}
			}
			if (is_able) {
				result = "YES";
				break;
			}
		}
		cout << result << "\n";
	}

	return 0;
}