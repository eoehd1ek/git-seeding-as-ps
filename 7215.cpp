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


	int n, m;
	cin >> n >> m;
	vector<int> arr(m);
	int result = 0;
	bool is_able = false;
	for (int i = 0; i < m; ++i) {
		cin >> arr[i];
		if (arr[i] >= n) is_able = true;
		result += min(n - 1, arr[i]);
	}
	result += 1;
	if (!is_able) result = -1;
	cout << result << "\n";

	return 0;
}