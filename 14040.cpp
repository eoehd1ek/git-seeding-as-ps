#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool is_pal(const string& s, int a, int b) {
	int size = b - a + 1;
	for (int i = 0; i < size / 2; ++i) {
		if (s[a + i] != s[b - i]) {
			return false;
		}
	}
	return true;
}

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
	const int n = s.size();
	int result = 0;
	for (int i = 0; i < n; ++i) {
		for (int j = i; j < n; ++j) {
			if (is_pal(s, i, j)) {
				result = max(result, j - i + 1);
			}
		}
	}
	cout << result << "\n";

	return 0;
}