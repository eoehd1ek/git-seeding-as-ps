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

	int temp = -30;
	int oxygen = 0;
	int ocean = 0;
	for (int i = 0; i < n; ++i) {
		string type;
		char deli;
		int x;
		cin >> type >> deli >> x;
		if (type == "temperature") {
			temp += x;
		}
		else if (type == "oxygen") {
			oxygen += x;
		}
		else if (type == "ocean") {
			ocean += x;
		}
	}

	string result = "not liveable";
	if (temp >= 8 && ocean >= 9 && oxygen >= 14) {
		result = "liveable";
	}
	cout << result << "\n";

	return 0;
}