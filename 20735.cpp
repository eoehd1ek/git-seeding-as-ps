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


	int n;
	cin >> n;
	int result = 0;
	for (int i = 0; i < n; ++i) {
		string s;
		cin >> s;
		string con;
		for (char c : s) {
			con += tolower(c);
		}
		if (con.find("pink") != con.npos || con.find("rose") != con.npos) {
			result += 1;
		}
	}
	if (result == 0) {
		cout << "I must watch Star Wars with my daughter" << "\n";
	}
	else {
		cout << result << "\n";
	}

	return 0;
}