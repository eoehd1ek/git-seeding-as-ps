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


	int lines;
	cin >> lines;
	string s;
	vector<int> arr(129);
	while (getline(cin, s)) {
		for (char c : s) {
			arr[c] += 1;
		}
	}

	for (int i = 33; i < 127; ++i) {
		if (!arr[i]) continue;
		cout << (char)i << " " << arr[i] << "\n";
	}

	return 0;
}