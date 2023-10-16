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


	vector<int> arr(121);
	for (int i = 0; i <= 100; ++i) {
		arr[i] = i;
	}
	for (int i = 101; i <= 120; ++i) {
		arr[i] = -1;
	}
	arr[9] = 34;
	arr[40] = 64;
	arr[67] = 86;
	arr[54] = 19;
	arr[90] = 48;
	arr[99] = 77;

	int i = 1;
	while (true) {
		int x;
		cin >> x;
		if (x == 0) {
			cout << "You Quit!" << "\n";
			break;
		}
		if (arr[i + x] != -1) {
			i = arr[i + x];
		}
		cout << "You are now on square " << i << "\n";
		if (i >= 100) {
			cout << "You Win!" << "\n";
			break;
		}
	}

	return 0;
}