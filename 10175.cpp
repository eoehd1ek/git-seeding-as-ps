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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		string a, b;
		cin >> a >> b;
		vector<int> arr(129);
		for (char c : b) {
			arr[c] += 1;
		}

		int B = arr['B'] * 2;
		int C = arr['C'];
		int M = arr['M'] * 4;
		int W = arr['W'] * 3;

		int high = max({ B,C,M,W });
		int cnt = 0;
		if (high == B) cnt += 1;
		if (high == C) cnt += 1;
		if (high == M) cnt += 1;
		if (high == W) cnt += 1;
		bool is_crash = cnt >= 2;

		cout << a << ": ";
		if (is_crash) {
			cout << "There is no dominant species\n";
		}
		else {
			cout << "The ";
			if (high == B) cout << "Bobcat";
			if (high == C) cout << "Coyote";
			if (high == M) cout << "Mountain Lion";
			if (high == W) cout << "Wolf";
			cout << " is the dominant species\n";
		}
	}

	return 0;
}