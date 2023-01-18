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


	int n;
	cin >> n;
	cin.ignore();
	for (int i = 0; i < n; i++) {
		string s;
		getline(cin, s);

		int g = 0;
		int b = 0;
		for (char c : s) {
			if (tolower(c) == 'g') g++;
			else if (tolower(c) == 'b') b++;
		}

		cout << s << " is ";
		if (g > b) {
			cout << "GOOD";
		}
		else if (g < b) {
			cout << "A BADDY";
		}
		else {
			cout << "NEUTRAL";
		}
		cout << "\n";
	}

	return 0;
}