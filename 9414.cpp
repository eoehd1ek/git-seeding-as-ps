#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


ll fast_pow(ll base, ll exp) {
	ll result = 1;
	while (exp > 0) {
		if (exp % 2 == 1) {
			result *= base;
		}
		base *= base;
		exp >>= 1;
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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		vector<int> arr;
		while (true) {
			int x;
			cin >> x;
			if (x == 0) break;
			arr.push_back(x);
		}
		sort(arr.rbegin(), arr.rend());

		ll result = 0;
		for (int i = 0; i < arr.size(); ++i) {
			result += 2 * fast_pow(arr[i], i + 1);
			if (result > 5000000) break;
		}
		if (result > 5000000) {
			cout << "Too expensive\n";
			continue;
		}
		cout << result << "\n";
	}

	return 0;
}