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
	while (getline(cin, s)) {
		int up, low, space, num;
		up = low = space = num = 0;

		for (char c : s) {
			if (isupper(c)) up++;
			else if (islower(c)) low++;
			else if (c == ' ') space++;
			else num++;
		}
		cout << low << " " << up << " " << num << " " << space << "\n";
	}

	return 0;
}