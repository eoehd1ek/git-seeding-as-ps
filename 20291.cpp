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
	map<string, int> result;
	for (int i = 0; i < n; ++i) {
		string s;
		cin >> s;

		stringstream ss(s);
		string token;
		getline(ss, token, '.');
		getline(ss, token, '.');
		result[token] += 1;
	}

	for (auto it = result.begin(); it != result.end(); ++it) {
		cout << it->first << " " << it->second << "\n";
	}

	return 0;
}