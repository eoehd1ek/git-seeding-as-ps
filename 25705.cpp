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
	vector<bool> arr(129);
	for (char c : s) {
		arr[c] = true;
	}

	int m;
	cin >> m;
	string k;
	cin >> k;
	int index = n - 1;
	int result = 0;
	for (char c : k) {
		if (!arr[c]) {
			result = -1;
			break;
		}

		while (true) {
			index += 1;
			index %= n;
			result += 1;
			if (s[index] == c) break;
		}
	}
	cout << result << "\n";

	return 0;
}