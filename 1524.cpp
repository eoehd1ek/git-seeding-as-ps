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
		int n, m;
		cin >> n >> m;

		vector<int> arr_s(n);
		for (int i = 0; i < n; i++) {
			cin >> arr_s[i];
		}
		sort(arr_s.begin(), arr_s.end());

		vector<int> arr_b(m);
		for (int i = 0; i < m; i++) {
			cin >> arr_b[i];
		}
		sort(arr_b.begin(), arr_b.end());

		int i = 0;
		int j = 0;
		while (i < n && j < m) {
			if (arr_s[i] >= arr_b[j]) {
				j++;
			}
			else {
				i++;
			}
		}

		string result = "S";
		if (i == n && j == m) {
			result = "C";
		}
		else if (i == n) {
			result = "B";
		}
		else if (j == m) {
			result = "S";
		}
		cout << result << "\n";
	}

	return 0;
}