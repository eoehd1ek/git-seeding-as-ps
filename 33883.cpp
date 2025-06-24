#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool is_vowel(char c) {
	return c == 'a' || c == 'i' || c == 'u' || c == 'e' || c == 'o';
}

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

	char end = s.back();
	bool flag = is_vowel(end) || (end == 'n') || (end == 's');

	int result = -1;
	if (flag) {
		int cnt = 0;
		for (int i = s.size() - 1; i >= 0; --i) {
			if (!is_vowel(s[i])) continue;

			cnt += 1;
			if (cnt == 2) {
				result = i + 1;
				break;
			}
		}
	}
	else {
		// 마지막 모음에 강세
		for (int i = s.size() - 1; i >= 0; --i) {
			if (!is_vowel(s[i])) continue;

			result = i + 1;
			break;
		}
	}
	cout << result << "\n";

	return 0;
}
