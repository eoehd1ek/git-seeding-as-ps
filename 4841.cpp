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


	int  tc;
	cin >> tc;
	while (tc-- > 0) {
		string s;
		cin >> s;

		string result;
		char c = s.front();
		int sum = 1;
		for (int i = 1; i < s.size(); i++) {
			if (c != s[i]) {
				result += to_string(sum);
				result += c;
				c = s[i];
				sum = 1;
			}
			else {
				sum++;
			}
		}
		result += to_string(sum);
		result += c;

		cout << result << "\n";
	}

	return 0;
}