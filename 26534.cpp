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


	const int n = 6;
	vector<int> first(n);
	for (int i = 0; i < n; ++i) {
		cin >> first[i];
	}
	vector<int> second(n);
	for (int i = 0; i < n; ++i) {
		cin >> second[i];
	}

	int a = 0;
	int b = 0;
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			if (first[i] > second[j]) {
				a += 1;
			}
			else if (first[i] < second[j]) {
				b += 1;
			}
		}
	}
	double result = a / (double)(a + b);
	cout.precision(5);
	cout << fixed;
	cout << result << "\n";

	return 0;
}