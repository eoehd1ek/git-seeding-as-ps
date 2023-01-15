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


	const int n = 3;
	int tc;
	cin >> tc;
	while (tc-- > 0) {
		vector<int> arr(n);
		for (int i = 0; i < n; i++) {
			cin >> arr[i];
		}

		int a = arr[0];
		int b = arr[1];
		for (int i = 0; i < arr[2]; i++) {
			if (a < b) {
				b /= 2;
			}
			else {
				a /= 2;
			}
		}

		cout << "Data set:";
		for (int i = 0; i < 3; i++) {
			cout << " " << arr[i];
		}
		cout << "\n";

		if (a < b)swap(a, b);
		cout << a << " " << b << "\n\n";
	}
	return 0;
}