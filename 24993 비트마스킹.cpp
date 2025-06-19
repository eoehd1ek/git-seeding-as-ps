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
	vector<int> arr(n);
	int visited = 0;
	for (int i = 0; i < n; ++i) {
		string s;
		cin >> s;
		visited |= (1 << (s[0] - 'A'));
		int mask = 0;
		for (char c : s) {
			mask |= (1 << (c - 'A'));
		}
		arr[i] = mask;
	}

	bool result = false;
	for (const int mask : arr) {
		if ((mask & ~visited) == 0) {
			result = true;
			break;
		}
	}

	if (result) {
		cout << "Y\n";
	}
	else {
		cout << "N\n";
	}

	return 0;
}
