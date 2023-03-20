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
	int sum_credit = 0;
	double sum_grade = 0;
	for (int i = 0; i < n; ++i) {
		string s;
		int credit;
		string grade;
		cin >> s >> credit >> grade;

		sum_credit += credit;
		if (grade == "A+") {
			sum_grade += 4.3 * credit;
		}
		else if (grade == "A0") {
			sum_grade += 4 * credit;
		}
		else if (grade == "A-") {
			sum_grade += 3.7 * credit;
		}
		else if (grade == "B+") {
			sum_grade += 3.3 * credit;
		}
		else if (grade == "B0") {
			sum_grade += 3 * credit;
		}
		else if (grade == "B-") {
			sum_grade += 2.7 * credit;
		}
		else if (grade == "C+") {
			sum_grade += 2.3 * credit;
		}
		else if (grade == "C0") {
			sum_grade += 2 * credit;
		}
		else if (grade == "C-") {
			sum_grade += 1.7 * credit;
		}
		else if (grade == "D+") {
			sum_grade += 1.3 * credit;
		}
		else if (grade == "D0") {
			sum_grade += 1 * credit;
		}
		else if (grade == "D-") {
			sum_grade += 0.7 * credit;
		}
	}
	double result = sum_grade / sum_credit;
	cout.precision(2);
	cout << fixed;
	cout << round(result * 100) / 100 << "\n";

	return 0;
}