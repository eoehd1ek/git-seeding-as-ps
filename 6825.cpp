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


	double weight, height;
	cin >> weight >> height;
	double bmi = weight / (height * height);
	if (bmi >= 25) {
		cout << "Overweight";
	}
	else if (bmi >= 18.5) {
		cout << "Normal weight";
	}
	else {
		cout << "Underweight";
	}
	cout << "\n";

	return 0;
}