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
	string s;
	cin >> s;

	vector<int> arr(129);
	for (char c : s) {
		arr[c] += 1;
	}

	string R = "ROYGBIV";
	string r = "roygbiv";

	bool upper = true;
	for (char c : R) {
		if (!arr[c]) upper = false;
	}
	bool lower = true;
	for (char c : r) {
		if (!arr[c]) lower = false;
	}
	string result = "NO!";
	if (upper && lower) {
		result = "YeS";
	}
	else if (upper) {
		result = "YES";
	}
	else if (lower) {
		result = "yes";
	}
	cout << result << "\n";

	return 0;
}