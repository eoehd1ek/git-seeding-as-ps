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
	vector<int> arr(51);
	for (int i = 0; i < n * 50; ++i) {
		int x;
		cin >> x;
		arr[x] += 1;
	}
	bool is_print = false;
	for (int i = 1; i <= 50; ++i) {
		if (arr[i] > n * 2) {
			cout << i << " ";
			is_print = true;
		}
	}
	if (!is_print) {
		cout << -1;
	}
	cout << "\n";

	return 0;
}