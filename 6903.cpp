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


	int a, b, c;
	cin >> a >> b >> c;
	for (int i = 0; i < a; ++i) {
		cout << "*";
		for (int j = 0; j < b; ++j) {
			cout << " ";
		}
		cout << "*";
		for (int j = 0; j < b; ++j) {
			cout << " ";
		}
		cout << "*\n";
	}

	for (int i = 0; i < b * 2 + 3; ++i) {
		cout << "*";
	}
	cout << "\n";

	for (int i = 0; i < c; ++i) {
		for (int j = 0; j < b + 1; ++j) {
			cout << " ";
		}
		cout << "*\n";
	}

	return 0;
}