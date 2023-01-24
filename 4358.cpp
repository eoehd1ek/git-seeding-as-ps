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


	string name;
	int all_count = 0;
	map<string, int> dict;
	while (getline(cin, name)) {
		all_count++;
		dict[name]++;
	}

	for (auto it : dict) {
		double result = (double)it.second / all_count * 100;
		cout.precision(4);
		cout << fixed;
		cout << it.first << " " << result << "\n";
	}

	return 0;
}