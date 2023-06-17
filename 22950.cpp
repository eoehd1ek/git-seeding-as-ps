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


	int n;
	cin >> n;
	string s;
	cin >> s;

	int zero_count = 0;
	for (int i = s.size() - 1; i >= 0; --i) {
		if (s[i] == '1') break;
		zero_count += 1;
	}

	int k;
	cin >> k;
	string result = "YES";
	if (zero_count != s.size() && zero_count < k) {
		result = "NO";
	}
	cout << result << "\n";

	return 0;
}