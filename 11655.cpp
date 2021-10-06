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

	string result;
	for (char c : s) {
		if (isupper(c)) {
			result += (char)((c - 'A' + 13) % 26 + 'A');
		}
		else if (islower(c)) {
			result += (char)((c - 'a' + 13) % 26 + 'a');
		}
		else {
			result += c;
		}
	}
	cout << result;

	return 0;
}