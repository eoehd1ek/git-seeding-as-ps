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

	vector<int> arr(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
	}

	int l = 1;
	int r = l + 1;
	while (r <= n) {
		if (arr[l] == arr[r]) {
			r++;
		}
		else {
			for (int i = l; i < r; i++) {
				cout << r << " ";
			}
			l = r;
			r++;
		}
	}

	// l 부터 r 사이 -1 출력
	for (int i = l; i < r; i++) {
		cout << "-1 ";
	}

	return 0;
}