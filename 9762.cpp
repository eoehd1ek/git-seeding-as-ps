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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int n;
		cin >> n;
		vector<int> arr(n + 1);
		for (int i = n / 2 + 1; i <= n; ++i) {
			cin >> arr[i];
		}
		for (int i = n / 2; i > 0; --i) {
			int low = min(arr[i * 2], arr[i * 2 + 1]);
			arr[i * 2] -= low;
			arr[i * 2 + 1] -= low;
			arr[i] += low;
		}
		int result = accumulate(arr.begin(), arr.end(), 0);
		cout << result << "\n";
	}

	return 0;
}