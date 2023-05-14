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
		int a, b, c;
		cin >> a >> d >> b >> d >> c;

		int year, month, day;
		if (d == '.') {
			year = c;
			month = b;
			day = a;
		}
		else {
			year = c;
			month = a;
			day = b;
		}

		cout << setfill('0');
		cout << setw(2) << day << "." << setw(2) << month << "." << setw(4) << year << " ";
		cout << setw(2) << month << "/" << setw(2) << day << "/" << setw(4) << year << " ";
		cout << "\n";
	}

	return 0;
}