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


	int tc;
	cin >> tc;

	while (tc-- > 0) {
		int cm, kg;
		cin >> cm >> kg;

		double bmi = kg / ((cm / 100.0) * (cm / 100.0));

		int result = 1;
		if (cm <= 140) {
			result = 6;
		}
		else if (cm <= 145) {
			result = 5;
		}
		else if (cm <= 158) {
			result = 4;
		}
		else if (cm <= 160) {
			if (bmi >= 16.0 && bmi < 35.0) {
				result = 3;
			}
			else {
				result = 4;
			}
		}
		else if (cm <= 203) {
			if (bmi >= 20.0 && bmi < 25.0) {
				result = 1;
			}
			else if ((bmi >= 18.5 && bmi < 20.0) || bmi >= 25.0 && bmi < 30.0) {
				result = 2;
			}
			else if ((bmi >= 16.0 && bmi < 18.5) || bmi >= 30.0 && bmi < 35.0) {
				result = 3;
			}
			else {
				result = 4;
			}
		}
		else {
			result = 4;
		}
		cout << result << "\n";
	}

	return 0;
}