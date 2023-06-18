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


	int current_tc = 1;
	while (true) {
		int n;
		cin >> n;
		cin.ignore();
		if (n == 0) break;

		set<string> string_set;
		for (int i = 0; i < n; ++i) {
			string s;
			getline(cin, s);
			string_set.insert(s);
		}

		int result = string_set.size();
		cout << "Week " << current_tc << " " << result << "\n";
		current_tc += 1;
	}

	return 0;
}