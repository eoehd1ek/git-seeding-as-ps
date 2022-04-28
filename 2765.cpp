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


	const double PI = 3.1415927;
	const int MILE = 5280;
	const int PEET = 12;

	double diameter;
	int cycle;
	double time;
	int tc = 0;
	while (cin >> diameter >> cycle >> time) {
		tc++;
		if (cycle == 0) continue;

		double miles = ((diameter * PI) * cycle) / (MILE * PEET);
		double miles_per_hour = (miles * 60 * 60) / time;

		cout.precision(2);
		cout << fixed;
		cout << "Trip #" << tc << ": " << miles << " " << miles_per_hour << "\n";
	}

	return 0;
}