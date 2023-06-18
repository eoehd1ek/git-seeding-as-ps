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


	while (true) {
		int n;
		cin >> n;
		if (n == 0) break;

		string s;
		cin >> s;
		vector<string>arr;
		for (int i = 0; n * i < s.size(); ++i) {
			if (i % 2 == 0) {
				arr.push_back(s.substr(i * n, n));
			}
			else {
				string sub = s.substr(i * n, n);
				reverse(sub.begin(), sub.end());
				arr.push_back(sub);
			}
		}

		string result;
		for (int j = 0; j < n; ++j) {
			for (int i = 0; i < s.size() / n; ++i) {
				result += arr[i][j];
			}
		}
		cout << result << "\n";
	}

	return 0;
}