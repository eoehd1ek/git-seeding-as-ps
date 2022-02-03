#define	_CRT_SECURE_NO_WARNINGS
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

		vector<int> arr(n);
		for (int i = 0; i < n; i++) {
			cin >> arr[i];
		}

		ll result = 0;
		int max_cost = arr.back();
		for (int i = n - 2; i >= 0; i--) {
			if (arr[i] < max_cost) {
				result += max_cost - arr[i];
			}
			else {
				max_cost = arr[i];
			}
		}

		cout << result << "\n";;
	}

	return 0;
}