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

	string result = "zzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzz";

	// 개수라고 생각해보자
	for (int i = 1; i < s.size() - 1; i++) {
		string a = s.substr(0, i);
		reverse(a.begin(), a.end());

		for (int j = 1; i + j < s.size() - 0; j++) {
			string b = s.substr(i, j);
			reverse(b.begin(), b.end());

			string c = s.substr(i + j);
			reverse(c.begin(), c.end());

			string cmp = a + b + c;
			result = min(result, cmp);
		}
	}

	cout << result;

	return 0;
}