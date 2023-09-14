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


	string s;
	cin >> s;
	vector<string> result(4);
	for (int i = 0; i < s.size(); ++i) {
		int n = s[i] - '0';
		for (int j = 0; j < 4; ++j) {
			if (n & (1 << j)) {
				result[3 - j] += '*';
			}
			else {
				result[3 - j] += '.';
			}
		}
	}

	for (int i = 0; i < 4; ++i) {
		cout << result[i][0] << " ";
		cout << result[i][1] << "   ";
		cout << result[i][2] << " ";
		cout << result[i][3] << "\n";
	}

	return 0;
}