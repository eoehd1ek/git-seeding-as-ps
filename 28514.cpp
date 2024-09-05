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


	vector<vector<bool>> arr(129, vector<bool>(129));
	int n;
	cin >> n;
	string s;
	cin >> s;
	for (int i = 0; i < s.size(); ++i) {
		const char current = s[i % s.size()];
		const char next = s[(i + 1) % s.size()];
		arr[current][next] = true;
	}

	cin >> s;
	string result = "NO";
	for (int i = 'a'; i <= 'z'; ++i) {
		if (arr[i][s[0]]) {
			result = "YES";
			break;
		}
	}
	for (int i = 1; i < s.size(); ++i) {
		if (!arr[s[i - 1]][s[i]]) {
			result = "NO";
			break;
		}
	}
	cout << result << "\n";

	return 0;
}