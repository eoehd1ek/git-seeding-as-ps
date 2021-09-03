#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int alpha[26] = { 0 };
	char c;
	while (cin >> c) {
		if (c == ' ' || c == '\n') continue;
		alpha[c -'a']++;
	}

	vector<char> ans{ 'a' };
	int frq = alpha[0];
	for (int i = 1; i < 26; i++) {
		if (frq == alpha[i]) {
			ans.push_back((char)(i + 'a'));
		}
		else if (frq < alpha[i]) {
			frq = alpha[i];
			ans = vector<char>();
			ans.push_back((char)(i + 'a'));
		}
	}

	for (char tmp : ans) {
		cout << tmp;
	}

	return 0;
}