#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int calc(int a, int b, int c) {
	if (c == 1) {
		return a + b;
	}
	else if (c == 2) {
		return a - b;
	}
	else if (c == 3) {
		return a * b;
	}
	else if (c == 4) {
		if (a % b == 0) {
			return a / b;
		}
		else {
			return INF;
		}
	}
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	vector<int> arr(3);
	for (int i = 0; i < 3; ++i) {
		cin >> arr[i];
	}

	int result = INF;
	for (int i = 1; i <= 4; ++i) {
		int first = calc(arr[0], arr[1], i);
		if (first == INF) continue;
		for (int j = 1; j <= 4; ++j) {
			int second = calc(first, arr[2], j);
			if (second == INF || second < 0) continue;
			result = min(result, second);
		}
	}
	cout << result << "\n";

	return 0;
}