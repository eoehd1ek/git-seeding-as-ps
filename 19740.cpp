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
	int high_len = 0;
	int high_num = 0;
	for (int i = 0; i < n; ++i) {
		string s;
		cin >> s;
		high_len = max(high_len, (int)s.size());
		high_num = max(high_num, stoi(s));
	}
	cout << max(high_num, stoi("1" + string(high_len - 1, '0'))) << "\n";
	cout << string(high_len, '9') << "\n";

	return 0;
}