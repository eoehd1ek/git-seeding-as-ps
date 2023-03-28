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


	vector<int> arr(101);
	int a, b;
	cin >> a >> b;
	for (int i = a; i < b; ++i) {
		arr[i] = 1;
	}

	int c, d;
	cin >> c >> d;
	for (int i = c; i < d; ++i) {
		arr[i] = 1;
	}

	int result = 0;
	for (int i = 0; i <= 100; ++i) {
		result += arr[i];
	}
	cout << result << "\n";

	return 0;
}