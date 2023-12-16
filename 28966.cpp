#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> arr;

bool check() {
	for (int i = 1; i < arr.size(); ++i) {
		if (i % 2 != arr[i] % 2) return false;
	}
	return true;
}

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
	arr.resize(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> arr[i];
	}

	int r1 = -1;
	int r2 = -1;
	for (int i = 1; i <= n; ++i) {
		for (int j = i + 1; j <= n; ++j) {
			swap(arr[i], arr[j]);
			if (check()) {
				r1 = i;
				r2 = j;
				break;
			}
			swap(arr[i], arr[j]);
		}
		if (r1 != -1) break;
	}
	cout << r1 << " " << r2 << "\n";

	return 0;
}