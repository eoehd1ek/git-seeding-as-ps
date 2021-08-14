#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;
const int MAX = 1000000 + 1;

vector<bool> is_live(10, true);
int want, ans = INT_MAX;

int key(int n) {
	int ans = 1;

	while (n /= 10) {
		ans++;
	}
	return ans;
}

bool able(int n) {
	if (n == 0) {
		return is_live[0];
	}

	while (n != 0) {
		int t = n % 10;
		if (!is_live[t]) {
			return false;
		}
		n /= 10;
	}
	return true;
}

int calc(int n) {
	return key(n) + abs(want - n);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	
	int m, t;
	cin >> want;
	cin >> m;
	for (int i = 0; i < m; i++) {
		cin >> t;
		is_live[t] = false;
	}

	if (m == 10) {	// 다 고장난 경우
		cout << abs(want - 100);
		return 0;
	}

	for (int i = 0; i < MAX; i++) {
		if (able(i)) {
			int tmp = calc(i);
			ans = min(ans, tmp);
		}
	}

	if (abs(want - 100) < ans) {
		cout << abs(want - 100);
	}
	else {
		cout << ans;
	}

	return 0;
}