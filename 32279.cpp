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
	int p, q, r, s;
	cin >> p >> q >> r >> s;

	vector<int> arr(n + 2);
	cin >> arr[1];
	for (int i = 2; i <= n; ++i) {
		if (i % 2 == 0) {
			arr[i] = p * arr[i / 2] + q;
		}
		else {
			arr[i] = r * arr[i / 2] + s;
		}
	}

	int result = accumulate(arr.begin(), arr.end(), 0);
	cout << result << "\n";

	return 0;
}