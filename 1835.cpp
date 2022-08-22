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


	int n;
	cin >> n;

	vector<int> arr(n);
	int index = 0;
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j < i; j++) {
			index = (index + 1) % n;
			while (arr[index] != 0) {
				index = (index + 1) % n;
			}
		}
		arr[index] = i;

		if (i == n) break;

		index = (index + 1) % n;
		while (arr[index] != 0) {
			index = (index + 1) % n;
		}
	}

	for (int i = 0; i < n; i++) {
		cout << arr[i] << " ";
	}

	return 0;
}