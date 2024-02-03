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
	int sum = 0;
	bool is_none = false;
	for (int i = 0; i < n; ++i) {
		int x;
		cin >> x;
		if (x <= 3) is_none = true;
		sum += x;
	}

	if (is_none) {
		cout << "None\n";
		return 0;
	}
	if (sum == n * 5) {
		cout << "Named\n";
		return 0;
	}
	if (sum * 10 >= n * 45) {
		cout << "High\n";
		return 0;
	}
	cout << "Common\n";

	return 0;
}