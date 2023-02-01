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


	const int m = 3;
	int n;
	cin >> n;
	for (int i = 0; i < n; i++) {
		vector<int> arr1(m);
		for (int j = 0; j < m; j++) {
			cin >> arr1[j];
		}
		sort(arr1.begin(), arr1.end());

		vector<int> arr2(m);
		for (int j = 0; j < m; j++) {
			cin >> arr2[j];
		}
		sort(arr2.begin(), arr2.end());

		bool is_same = true;
		for (int j = 0; j < m; j++) {
			if (arr1[j] != arr2[j]) {
				is_same = false;
				break;
			}
		}

		if (is_same && (arr1[0] * arr1[0] + arr1[1] * arr1[1] == arr1[2] * arr1[2])) {
			cout << "YES";
		}
		else {
			cout << "NO";
		}
		cout << "\n";
	}

	return 0;
}