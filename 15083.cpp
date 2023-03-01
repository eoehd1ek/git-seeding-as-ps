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


	const int n = 3;
	vector<int> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}
	sort(arr.rbegin(), arr.rend());

	double a, b, c;
	cin >> a >> b >> c;
	if (b < c) swap(b, c);

	double first = accumulate(arr.begin(), arr.end(), 0) * (a / 100);
	double second = arr[0] * (b / 100) + arr[1] * (c / 100);

	cout.precision(2);
	cout << fixed;
	if (first > second) {
		cout << "one " << first;
	}
	else {
		cout << "two " << second;
	}

	return 0;
}