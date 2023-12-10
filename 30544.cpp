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


	int h, m;
	char deli;
	cin >> h >> deli >> m;
	int time = h * 60 + m;

	int n;
	cin >> n;
	int result_h = 0;
	int result_m = 0;
	while (true) {
		if (time % 60 == 0) {
			int q = (time / 60) % 12;
			if (q == 0) 				q = 12;
			n -= q;
		}
		else if (time % 60 == 15 || time % 60 == 30 || time % 60 == 45) {
			n -= 1;
		}

		if (n <= 0) {
			result_h = time / 60 % 12;
			if (result_h == 0) result_h = 12;
			result_m = time % 60;
			break;
		}
		time += 1;
	}
	cout << setw(2) << setfill('0') << result_h << ":";
	cout << setw(2) << setfill('0') << result_m << "\n";

	return 0;
}