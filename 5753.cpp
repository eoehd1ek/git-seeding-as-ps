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


	while (true) {
		int n, d;
		cin >> n >> d;
		if (n == 0 && d == 0) break;

		vector<int> arr(n);
		for (int i = 0; i < d; i++) {
			for (int j = 0; j < n; j++) {
				int x;
				cin >> x;
				arr[j] += x;
			}
		}

		bool is_yes = false;
		for (int i = 0; i < n; i++) {
			if (arr[i] == d) {
				is_yes = true;
			}
		}

		if (is_yes) {
			cout << "yes";
		}
		else {
			cout << "no";
		}
		cout << "\n";
	}

	return 0;
}