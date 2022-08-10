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


	string s;
	cin >> s;

	int result = 0;
	int index = s.find('x');
	if (index != string::npos) {
		string indices = s.substr(0, index);

		// x
		if (index == 0) {
			result = 1;
		}
		// -x
		else if (indices == "-") {
			result = -1;
		}
		else {
			result = stoi(s.substr(0, index));
		}
	}

	cout << result << "\n";

	return 0;
}