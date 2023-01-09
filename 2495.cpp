#define	_CRT_SECURE_NO_WARNINGS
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


	for (int tc = 0; tc < 3; tc++) {
		string s;
		cin >> s;

		int result_length = 1;
		int current_length = 1;
		for (int i = 0; i < 8 - 1; i++) {
			if (s[i] == s[i + 1]) {
				current_length++;
			}
			else {
				result_length = max(result_length, current_length);
				current_length = 1;
			}
		}
		result_length = max(result_length, current_length);
		cout << result_length << "\n";
	}

	return 0;
}