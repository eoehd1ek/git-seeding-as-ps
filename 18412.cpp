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


	int n, s, e;
	cin >> n >> s >> e;
	string str;
	cin >> str;

	string result;
	for (int i = 0; i < s - 1; ++i) {
		result += str[i];
	}

	string sub = str.substr(s - 1, e - s + 1);
	reverse(sub.begin(), sub.end());
	result += sub;

	for (int i = e; i < str.size(); ++i) {
		result += str[i];
	}
	cout << result << "\n";

	return 0;
}