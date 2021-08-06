#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
#define MOD 10007

using namespace std;

string add(const string& a, const string& b) {
	string result(max(a.size(), b.size()), '0');
	bool carry = false;
	for (int i = 0; i < result.size(); i++) {
		int tmp = carry;
		carry = false;

		if (i < a.size()) {
			tmp += a[a.size() - i - 1] - '0';
		}
		if (i < b.size()) {
			tmp += b[b.size() - i - 1] - '0';
		}
		if (tmp >= 10) {
			carry = true;
			tmp -= 10;
		}
		result[result.size() - i - 1] = tmp + '0';
	}
	if (carry) {
		result.insert(result.begin(), '1');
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


	string dp[252] = { "1", "1", "3" };
	int n;

	for (int i = 3; i < 251; i++) {
		dp[i] = add(dp[i - 1], add(dp[i - 2], dp[i - 2]));
	}

	while (cin >> n) {
		cout << dp[n] << "\n";
	}

	return 0;
}