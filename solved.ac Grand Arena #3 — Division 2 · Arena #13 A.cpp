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
	vector<int> arr(6);
	for (int i = 0; i < 6; ++i) {
		cin >> arr[i];
	}

	int t, p;
	cin >> t >> p;
	int result_t = 0;
	for (int i : arr) {
		result_t += (i + t - 1) / t;
	}

	int result_p_first = n / p;
	int result_p_second = n % p;
	cout << result_t << "\n";
	cout << result_p_first << " " << result_p_second << "\n";

	return 0;
}