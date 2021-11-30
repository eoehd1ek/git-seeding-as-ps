#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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

	string str;
	for (char c : s) {
		if (isalpha(c)) {
			str += c;
		}
	}

	string k;
	cin >> k;

	// 시간복잡도 n*k
	if (str.find(k) < str.size()) {
		cout << 1;
	}
	else {
		cout << 0;
	}

	return 0;
}