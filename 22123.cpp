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
		char d;
		int s_h, s_m, s_s;
		cin >> s_h >> d >> s_m >> d >> s_s;
		int e_h, e_m, e_s;
		cin >> e_h >> d >> e_m >> d >> e_s;
		int min;
		cin >> min;
		int need = min * 60;

		int start = s_h * 3600 + s_m * 60 + s_s;
		int end = e_h * 3600 + e_m * 60 + e_s;

		int left = end - start;
		if (left <= 0) {
			left += 86400;
		}

		if (need <= left) {
			cout << "Perfect";
		}
		else if (need > left + 3600) {
			cout << "Fail";
		}
		else {
			cout << "Test";
		}
		cout << "\n";
	}

	return 0;
}