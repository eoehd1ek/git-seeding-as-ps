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
		int n;
		cin >> n;
		string s;
		cin >> s;

		vector<bool> able(4);
		for (char c : s) {
			if (islower(c)) {
				able[0] = true;
			}
			else if (isupper(c)) {
				able[1] = true;
			}
			else if (isdigit(c)) {
				able[2] = true;
			}
			else {
				able[3] = true;
			}
		}
		string result = "invalid";
		if (n >= 12 && able[0] && able[1] && able[2] && able[3]) {
			result = "valid";
		}
		cout << result << "\n";
	}

	return 0;
}