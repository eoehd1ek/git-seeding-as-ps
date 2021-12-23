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


	int n, a, b;
	cin >> n >> a >> b;

	a--;
	b--;

	vector<vector<int>>arr(n, vector<int>(n));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> arr[i][j];
		}
	}

	bool is_js_perfect = true;

	// 위쪽
	for (int i = a - 1; i >= 0; i--) {
		if (arr[a][b] < arr[i][b]) {
			is_js_perfect = false;
		}
	}
	// 아래쪽
	for (int i = a + 1; i < n; i++) {
		if (arr[a][b] < arr[i][b]) {
			is_js_perfect = false;
		}
	}
	// 왼쪽
	for (int j = b - 1; j >= 0; j--) {
		if (arr[a][b] < arr[a][j]) {
			is_js_perfect = false;
		}
	}
	// 오른쪽
	for (int j = b + 1; j < n; j++) {
		if (arr[a][b] < arr[a][j]) {
			is_js_perfect = false;
		}
	}

	if (is_js_perfect) {
		cout << "HAPPY";
	}
	else {
		cout << "ANGRY";
	}

	return 0;
}