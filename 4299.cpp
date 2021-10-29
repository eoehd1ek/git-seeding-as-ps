#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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

	int sum, diff;
	cin >> sum >> diff;

	bool is_find = false;
	for (int i = sum; i >= sum / 2; i--) {
		if (i - (sum - i) == diff) {
			cout << i << " " << sum - i;
			is_find = true;
			break;
		}
	}

	if (!is_find) {
		cout << -1;
	}

	return 0;
}