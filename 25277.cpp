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


	set<string> ban;
	ban.insert("he");
	ban.insert("she");
	ban.insert("him");
	ban.insert("her");

	int n;
	cin >> n;
	int result = 0;
	for (int i = 0; i < n; ++i) {
		string s;
		cin >> s;

		if (ban.find(s) != ban.end()) {
			result += 1;
		}
	}
	cout << result << "\n";

	return 0;
}