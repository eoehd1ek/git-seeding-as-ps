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
	getline(cin, s);

	string k = "UCPC";

	int j = 0;
	for (int i = 0; i < s.size(); i++) {
		if (j < s.size() && s[i] == k[j]) {
			j++;
		}
	}

	if (j == k.size()) {
		cout << "I love UCPC";
	}
	else {
		cout << "I hate UCPC";
	}

	return 0;
}