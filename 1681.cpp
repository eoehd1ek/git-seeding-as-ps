#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


inline bool is_in(int num, int l) {
	while (num > 0) {
		if (num % 10 == l) return true;
		num /= 10;
	}
	return false;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, l;
	cin >> n >> l;

	int result = 1;
	int label_count = 0;
	while (label_count < n) {
		if (!is_in(result, l)) {
			label_count++;
		}
		result++;
	}
	cout << result - 1 << "\n";

	return 0;
}