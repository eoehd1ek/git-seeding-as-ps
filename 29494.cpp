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


	bool is_black = false;
	bool is_white = false;
	bool is_mix = false;
	vector<vector<int>> arr(3, vector<int>(2));
	for (int i = 0; i < 3; ++i) {
		for (int j = 0; j < 4; ++j) {
			int x;
			cin >> x;
			arr[i][x] += 1;
		}
		if (arr[i][0] == 4) is_white = true;
		else if (arr[i][1] == 4) is_black = true;
		else is_mix = true;
	}

	string result = "Yes";
	if (is_black && is_white && !is_mix) result = "No";
	cout << result << "\n";

	return 0;
}