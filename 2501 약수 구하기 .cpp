#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


set<int> measure(int n) {
	set<int> result;
	for (int i = 1; i * i <= n; i++) {
		if (n % i == 0) {
			result.insert(i);
			result.insert(n / i);
		}
	}
	return result;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, k;
	cin >> n >> k;

	set<int> meas = measure(n);
	auto it = meas.begin();
	int result = *it;
	for (int i = 0; i < k - 1; i++) {
		it++;
		result = *it;
		if (it == meas.end()) {
			result = 0;
			break;
		}
	}

	cout << result;

	return 0;
}