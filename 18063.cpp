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


	int n, cross;
	cin >> n >> cross;
	int result = 0;
	for (int i = 0; i < n; ++i) {
		int m, s;
		char c;
		cin >> m >> c >> s;
		int time = m * 60 + s;
		result += time;
	}
	result -= (n - 1) * cross;

	int h = result / 3600;
	result %= 3600;
	int m = result / 60;
	int s = result % 60;
	cout << setfill('0') << setw(2) << h << ":";
	cout << setfill('0') << setw(2) << m << ":";
	cout << setfill('0') << setw(2) << s << "\n";

	return 0;
}