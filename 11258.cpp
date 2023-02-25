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


	vector<pair<string, int>> arr(6);
	for (int i = 0; i < 6; ++i) {
		cin >> arr[i].first >> arr[i].second;
	}

	while (true) {
		string s;
		cin >> s;
		if (s == "-1") break;

		int result = 0;
		if (s == arr[0].first) {
			result += arr[0].second;
		}
		if (s.substr(0, 3) == arr[1].first) {
			result += arr[1].second;
		}
		if (s.substr(0, 3) == arr[2].first) {
			result += arr[2].second;
		}
		if (s.substr(3, 3) == arr[3].first) {
			result += arr[3].second;
		}
		if (s.substr(3, 3) == arr[4].first) {
			result += arr[4].second;
		}
		if (s.substr(4, 2) == arr[5].first) {
			result += arr[5].second;
		}
		cout << result << "\n";
	}

	return 0;
}