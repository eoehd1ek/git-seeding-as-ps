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


	string s;
	cin >> s;
	vector<int> arr(129);
	for (char c : s) {
		arr[c] += 1;
	}

	bool is_odd = true;
	bool is_even = true;
	for (int i = 'a'; i <= 'z'; ++i) {
		if (arr[i] == 0) continue;
		if (arr[i] % 2 == 0) {
			is_odd = false;
		}
		else {
			is_even = false;
		}
	}

	if (is_odd) {
		cout << 1;
	}
	else if (is_even) {
		cout << 0;
	}
	else {
		cout << 2;
	}
	cout << "\n";

	return 0;
}