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
	vector<int> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}
	sort(arr.rbegin(), arr.rend());

	int total_level = 0;
	int total_stat = 0;
	for (int i = 0; i < min(n, 42); ++i) {
		const int level = arr[i];
		total_level += level;

		if (level >= 250) {
			total_stat += 5;
		}
		else if (level >= 200) {
			total_stat += 4;
		}
		else if (level >= 140) {
			total_stat += 3;
		}
		else if (level >= 100) {
			total_stat += 2;
		}
		else if (level >= 60) {
			total_stat += 1;
		}
	}
	cout << total_level << " " << total_stat << "\n";

	return 0;
}