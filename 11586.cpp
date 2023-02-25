#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


char arr[101][101];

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
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			cin >> arr[i][j];
		}
	}

	int type;
	cin >> type;
	if (type == 1) {
		for (int i = 0; i < n; ++i) {
			for (int j = 0; j < n; ++j) {
				cout << arr[i][j];
			}
			cout << "\n";
		}
	}
	else if (type == 2) {
		for (int i = 0; i < n; ++i) {
			for (int j = n - 1; j >= 0; --j) {
				cout << arr[i][j];
			}
			cout << "\n";
		}
	}
	else if (type == 3) {
		for (int i = n - 1; i >= 0; --i) {
			for (int j = 0; j < n; ++j) {
				cout << arr[i][j];
			}
			cout << "\n";
		}
	}

	return 0;
}