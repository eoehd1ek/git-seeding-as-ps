#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int arr[555][555];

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

	for (int i = 0; i < n; i++) {
		int a, b, c, d;
		cin >> a >> b >> c >> d;

		for (int i = a; i < c; i++) {
			for (int j = b; j < d; j++) {
				arr[i][j] = 1;
			}
		}
	}

	int result = 0;
	for (int i = 0; i < 555; i++) {
		for (int j = 0; j < 555; j++) {
			result += arr[i][j];
		}
	}
	cout << result << "\n";

	return 0;
}