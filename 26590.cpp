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


	string a, b;
	cin >> a >> b;
	string result;
	for (int i = 0; i < min(a.size(), b.size()); ++i) {
		if (i % 2 == 0) {
			if (a.size() <= i) break;
			result += a[i];
		}
		else {
			if (b.size() <= i) break;
			result += b[i];
		}
	}
	cout << result << "\n";

	return 0;
}