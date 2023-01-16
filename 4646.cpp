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


	while (true) {
		int n;
		cin >> n;
		if (n == 0)break;

		vector<int> arr(n + 1);
		int right = 0;
		for (int i = 1; i <= n; i++) {
			cin >> arr[i];
			right += arr[i];
		}

		int result_l = 0;
		int result_r = 0;
		int left = 0;
		for (int i = 1; i <= n; i++) {
			left += arr[i];
			right -= arr[i];
			if (left == right) {
				result_l = i;
				result_r = i + 1;
			}
		}

		if (result_l != 0 && result_r != 0) {
			cout << "Sam stops at position " << result_l << " and Ella stops at position " << result_r << ".";
		}
		else {
			cout << "No equal partitioning.";
		}
		cout << "\n";
	}

	return 0;
}