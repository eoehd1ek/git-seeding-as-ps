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
		string s;
		cin >> s;
		if (s == "#") break;

		string result;
		bool is_invalid = false;
		for (char c : s) {
			if (c == 'b') {
				result += 'd';
			}
			else if (c == 'd') {
				result += 'b';
			}
			else if (c == 'p') {
				result += 'q';
			}
			else if (c == 'q') {
				result += 'p';
			}
			else if (c == 'i' || c == 'o' || c == 'v' || c == 'w' || c == 'x') {
				result += c;
			}
			else {
				is_invalid = true;
				break;
			}
		}

		if (is_invalid) {
			cout << "INVALID";
		}
		else {
			reverse(result.begin(), result.end());
			cout << result;
		}
		cout << "\n";
	}

	return 0;
}