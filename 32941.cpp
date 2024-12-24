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


	int t, x;
	cin >> t >> x;

	int n;
	cin >> n;
	int cnt = 0;
	for (int i = 0; i < n; ++i) {
		int size;
		cin >> size;
		for (int j = 0; j < size; ++j) {
			int able;
			cin >> able;
			if (able == x) cnt += 1;
		}
	}
	string result = "NO";
	if (cnt == n) {
		result = "YES";
	}
	cout << result << "\n";

	return 0;
}