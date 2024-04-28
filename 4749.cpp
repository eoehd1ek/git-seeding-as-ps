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


	vector<string> except;
	while (true) {
		string unit, name;
		double a, b;
		cin >> a >> unit >> b;
		cin.ignore();
		getline(cin, name);
		if (a < 0.) break;
		double result = a * 100 / b;
		if (result >= 1.) {
			cout << name << " ";
			cout << fixed;
			cout.precision(1);
			cout << a << " " << unit << " ";
			cout.precision(0);
			cout << result << "%" << "\n";
		}
		else {
			except.push_back(name);
		}
	}

	cout << "Provides no significant amount of:\n";
	for (auto& s : except) {
		cout << s << "\n";
	}

	return 0;
}