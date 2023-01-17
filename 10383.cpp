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


	int current_tc = 1;
	while (true) {
		int n;
		cin >> n;
		if (n == 0) break;

		vector<string> arr(n);
		for (int i = 0; i < n; i++) {
			cin >> arr[i];
		}

		vector<string> sorted_arr = arr;
		sort(sorted_arr.begin(), sorted_arr.end());

		int result = 0;
		for (int i = 0; i < n; i++) {
			int after_location = lower_bound(sorted_arr.begin(), sorted_arr.end(), arr[i]) - sorted_arr.begin();
			result += abs(i - after_location);
		}
		cout << "Site " << current_tc << ": " << result << "\n";

		current_tc++;
	}

	return 0;
}