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


	int n, q;
	cin >> n >> q;

	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	int pointer = 0;
	for (int query = 0; query < q; query++) {
		int a;
		cin >> a;

		if (a == 1) {
			int i, x;
			cin >> i >> x;
			arr[(pointer + (i - 1)) % n] += x;
		}
		else if (a == 2) {
			int s;
			cin >> s;
			pointer -= s;
			if (pointer < 0) {
				pointer += n;
			}
		}
		else if (a == 3) {
			int s;
			cin >> s;
			pointer += s;
			if (pointer >= n) {
				pointer %= n;
			}
		}
	}

	// print
	for (int i = pointer; i < n; i++) {
		cout << arr[i] << " ";
	}
	for (int i = 0; i < pointer; i++) {
		cout << arr[i] << " ";
	}

	return 0;
}