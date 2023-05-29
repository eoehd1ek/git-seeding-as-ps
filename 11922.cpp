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


	vector<int> x(129);
	x['A'] = 11;
	x['K'] = 4;
	x['Q'] = 3;
	x['J'] = 20;
	x['T'] = 10;
	x['9'] = 14;
	x['8'] = 0;
	x['7'] = 0;
	vector<int> y(129);
	y['A'] = 11;
	y['K'] = 4;
	y['Q'] = 3;
	y['J'] = 2;
	y['T'] = 10;
	y['9'] = 0;
	y['8'] = 0;
	y['7'] = 0;

	int n;
	char c;
	cin >> n >> c;

	int result = 0;
	for (int i = 0; i < n * 4; ++i) {
		char a, b;
		cin >> a >> b;

		if (b == c) {
			result += x[a];
		}
		else {
			result += y[a];
		}
	}
	cout << result << "\n";

	return 0;
}