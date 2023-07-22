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
	vector<string> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}

	vector<int> result;
	int result_value = 0;
	for (int j = 0; j < 5; ++j) {
		int cnt = 0;
		for (int i = 0; i < n; ++i) {
			if (arr[i][j] == 'Y') {
				cnt += 1;
			}
		}
		if (result_value == cnt) {
			result.push_back(j + 1);
		}
		else if (result_value < cnt) {
			result = { j + 1 };
			result_value = cnt;
		}
	}

	cout << result[0];
	for (int i = 1; i < result.size(); ++i) {
		cout << "," << result[i];
	}

	return 0;
}