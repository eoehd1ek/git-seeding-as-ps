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
		if (n == 0)break;
		vector<int> arr(n);
		vector<int> next_arr(n);
		for (int i = 0; i < n; i++) {
			cin >> arr[i];
		}

		int result = 0;
		bool is_stable = true;
		while (result < 1001) {
			is_stable = true;
			for (int i = 0; i < n; i++) {
				if (arr[0] != arr[i]) {
					is_stable = false;
					break;
				}
			}
			if (is_stable) break;

			for (int i = 0; i < n; i++) {
				next_arr[i] = abs(arr[i] - arr[(i + 1) % n]);
			}
			arr = next_arr;

			result++;
		}

		cout << "Case " << current_tc << ": ";
		if (is_stable) {
			cout << result << " iterations";
		}
		else {
			cout << "not attained";
		}
		cout << "\n";
		current_tc++;
	}

	return 0;
}