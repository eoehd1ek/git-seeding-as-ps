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


	int a, b, n;
	cin >> a >> b >> n;
	vector<int> arr;
	int height = a * n + b;
	arr.push_back(height);
	for (int i = 2; i <= n; ++i) {
		height += b;
		arr.push_back(height);
	}

	sort(arr.begin(), arr.end());
	for (int i : arr) {
		cout << i << " ";
	}

	return 0;
}