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


	string s;
	cin >> s;

	bool is_korea = false;
	bool is_yen = false;
	int k = 0;
	int y = 0;
	string korea = "KOREA";
	string yensei = "YONSEI";
	for (char c : s) {
		if (c == korea[k]) {
			k += 1;
			if (k == korea.size()) {
				is_korea = true;
				break;
			}
		}
		if (c == yensei[y]) {
			y += 1;
			if (y == yensei.size()) {
				is_yen = true;
				break;
			}
		}
	}

	if (is_korea) {
		cout << korea;
	}
	else if (is_yen) {
		cout << yensei;
	}
	cout << "\n";

	return 0;
}