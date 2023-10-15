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


	int n, m;
	cin >> n >> m;
	vector<int> arr(n);
	m -= 1;
	int index = 1;
	for (int i = 0; i < n - 1; ++i) {
		arr[i] = ((i - m) + (n - 1)) % (n - 1);
	}
	arr[n - 1] = n - 1;

	for (int i = 0; i < n / 2; ++i) {
		cout << arr[i] + 1 << "-" << arr[n - i - 1] + 1 << "\n";
	}

	return 0;
}