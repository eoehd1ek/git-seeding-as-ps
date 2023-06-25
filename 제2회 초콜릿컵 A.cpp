#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string tail(const string& s) {
	return s.substr(1);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int tc;
	cin >> tc;

	while (tc-- > 0) {
		string s;
		cin >> s;
		int cut = (s.size() + 2) / 3;
		string a = s.substr(0, cut);
		bool result = false;

		// 1
		string b = a;
		reverse(b.begin(), b.end());
		string c = a;
		if (a + b + c == s) result = true;

		// 2
		b = a;
		reverse(b.begin(), b.end());
		b = tail(b);
		c = a;
		if (a + b + c == s) result = true;

		// 3
		b = a;
		reverse(b.begin(), b.end());
		c = a;
		c = tail(c);
		if (a + b + c == s) result = true;

		// 4
		b = a;
		reverse(b.begin(), b.end());
		b = tail(b);
		c = a;
		c = tail(c);
		if (a + b + c == s) result = true;

		cout << result << "\n";
	}

	return 0;
}