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
	vector<vector<int>> arr(n, vector<int>(7));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < 5; ++j) {
			cin >> arr[i][j];
		}
	}

	int result = 0;
	int day = 0;
	int index = 0;
	while (index < n) {
		if (arr[index][day]) {
			index += 1;
		}
		result += 1;
		day = (day + 1) % 7;
	}
	cout << result << "\n";

	return 0;
}