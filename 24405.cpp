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
	int left = 0;
	for (int i = 0; i < s.size(); ++i) {
		if (s[i] != '|') break;
		left += 1;
	}

	int right = 0;
	for (int i = s.size() - 1; i >= 0; --i) {
		if (s[i] != '|') break;
		right += 1;
	}

	string result = "correct";
	if (left != right) {
		result = "fix";
	}
	cout << result << "\n";

	return 0;
}