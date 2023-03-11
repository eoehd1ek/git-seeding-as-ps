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
	int app = 0;
	int rej = 0;
	int inv = 0;
	for (int i = 0; i < n; ++i) {
		int x;
		cin >> x;
		if (x == 1) {
			app += 1;
		}
		else if (x == -1) {
			rej += 1;
		}
		else if (x == 0) {
			inv += 1;
		}
	}

	string result;
	if (inv >= (n + 1) / 2) {
		result = "INVALID";
	}
	else if (app <= rej) {
		result = "REJECTED";
	}
	else {
		result = "APPROVED";
	}

	cout << result << "\n";

	return 0;
}