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
	int result = 0;
	for (int i = 1; i <= s.size() / 2; ++i) {
		const string front = s.substr(0, i);
		if (front[0] == '0') continue;
		const string back = s.substr(i);
		if (back[0] == '0') continue;

		if (front.size() > back.size()) continue;
		else if (front.size() == back.size()) {
			if (front > back) continue;
		}
		result += 1;
	}
	cout << result << "\n";

	return 0;
}