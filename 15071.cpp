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


	string s, k;
	cin >> s >> k;
	string result;
	for (int i = 0; i < s.size(); ++i) {
		if (i < k.size()) {
			result += ((s[i] - 'A') - (k[i] - 'A') + 26) % 26 + 'A';
		}
		else {
			result += ((s[i] - 'A') - (result[i - k.size()] - 'A') + 26) % 26 + 'A';
		}
	}
	cout << result << "\n";

	return 0;
}