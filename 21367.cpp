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


	int n, q;
	cin >> n >> q;
	vector<int> arr(20000000, -1);
	int sum = 0;
	for (int i = 1; i <= n; ++i) {
		int x;
		cin >> x;
		for (int j = 0; j < x; ++j) {
			arr[sum] = i;
			sum += 1;
		}
	}

	for (int i = 0; i < q; ++i) {
		int x;
		cin >> x;
		int result = arr[x];
		cout << result << "\n";
	}

	return 0;
}