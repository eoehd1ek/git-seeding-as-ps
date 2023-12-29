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
	int able_limit = 26;
	int sum = 0;
	for (char c : s) {
		sum += 'Z' - c;
		able_limit = min(able_limit, 'Z' - c);
	}

	int high = round((double)sum / s.size());
	char result = 'Z' - min(high, able_limit + 1);
	cout << result << "\n";

	return 0;
}