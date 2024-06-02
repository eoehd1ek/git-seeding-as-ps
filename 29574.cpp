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


	int n = 10;
	vector<string> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}

	int q;
	cin >> q;
	while (q-- > 0) {
		int x;
		cin >> x;
		string result = arr[x % 10];
		while (x > 0) {
			string sub = arr[x % 10];
			x /= 10;
			result = max(result, sub);
		}
		cout << result << "\n";
	}

	return 0;
}