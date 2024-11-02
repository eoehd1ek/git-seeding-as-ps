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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		string s;
		cin >> s;

		for (int i = 0; i < s.size(); ++i) {
			if (s[i] == '6') s[i] = '9';
		}

		sort(s.begin(), s.end());
		string a = "0";
		string b = "0";
		while (!s.empty()) {
			if (stoll(a) <= stoll(b)) a += s.back();
			else b += s.back();
			s.pop_back();
		}

		ll result = stoll(a) * stoll(b);
		cout << result << "\n";
	}

	return 0;
}