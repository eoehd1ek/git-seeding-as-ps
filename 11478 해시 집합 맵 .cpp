#define	_CRT_SECURE_NO_WARNINGS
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

	int result = 0;
	set<string> memo;

	// 부분 문자열 시작 위치
	for (int i = 0; i < s.size(); i++) {
		// 부분 문자열 길이
		for (int j = 1; j <= s.size(); j++) {
			if (s.size() - i < j)  break;

			string sub = s.substr(i, j);
			if (memo.find(sub) == memo.end()) {
				memo.insert(sub);
				result++;
			}
		}
	}

	cout << result;

	return 0;
}