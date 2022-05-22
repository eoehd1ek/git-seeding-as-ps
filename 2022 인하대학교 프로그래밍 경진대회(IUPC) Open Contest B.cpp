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


	const int n = 20;

	map<string, double> table;
	table["A+"] = 4.5;
	table["A0"] = 4.0;
	table["B+"] = 3.5;
	table["B0"] = 3.0;
	table["C+"] = 2.5;
	table["C0"] = 2.0;
	table["D+"] = 1.5;
	table["D0"] = 1.0;
	table["F"] = 0.0;

	double subject_count = 0;
	double sum = 0;
	for (int i = 0; i < n; i++) {
		string name, grade;
		double credit;
		cin >> name >> credit >> grade;

		if (grade == "P") {
			continue;
		}

		subject_count += credit;
		sum += credit * table[grade];
	}

	double result = sum / subject_count;

	cout.precision(6);
	cout << fixed;
	cout << result;

	return 0;
}