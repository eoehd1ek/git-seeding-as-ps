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


	string a, b;
	cin >> a >> b;
	int first = 0;
	for (char c : a) {
		if (c == 'S') {
			first += 1;
		}
	}
	int second = 0;
	for (char c : b) {
		if (c == 'S') {
			second += 1;
		}
	}
	int mul = first * second;
	for (int i = 0; i < mul; ++i) {
		cout << "S(";
	}
	cout << "0";
	for (int i = 0; i < mul; ++i) {
		cout << ")";
	}
	cout << "\n";

	return 0;
}