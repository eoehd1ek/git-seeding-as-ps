#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


int gcd(int a, int b) {
	if (b == 0) {
		return a;
	}
	return gcd(b, a % b);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	string s, tmp;
	cin >> s;

	int a, b;

	for (int i = 0; i < s.size(); i++) {
		if (s[i] == ':') {
			a = stoi(tmp);
			tmp = "";
			continue;
		}
		tmp += s[i];
	}
	b = stoi(tmp);

	int mod = gcd(a, b);

	cout << a / mod << ":" << b / mod;

	return 0;
}