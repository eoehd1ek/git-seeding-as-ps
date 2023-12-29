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
	int l = 0;
	int r = 0;
	for (char c : s) {
		if (c == 'L') l += 1;
		else r += 1;
	}

	int n;
	cin >> n;
	string result = "YES";
	if (l > 0 && r == 0) {
		if (-n < l) result = "NO";
	}
	else if (l == 0 && r > 0) {
		if (n < r) result = "NO";
	}
	cout << result << "\n";

	return 0;
}