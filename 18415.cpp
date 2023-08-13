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
	string s;
	cin >> s;
	for (int i = 0; i < n - 2; ++i) {
		if (s[i] == 'j' && s[i + 1] == 'o' && s[i + 2] == 'i') {
			s[i] = 'J';
			s[i + 1] = 'O';
			s[i + 2] = 'I';
		}
	}
	cout << s << "\n";

	return 0;
}