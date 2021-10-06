#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<vector<string>> dp;

string add(const string& a, const string& b) {
	string result(max(a.size(), b.size()), '0');
	bool carry = false;
	for (int i = 0; i < result.size(); i++) {
		int sum = carry;
		carry = false;

		if (i < a.size()) {
			sum += a[a.size() - 1 - i] - '0';
		}
		if (i < b.size()) {
			sum += b[b.size() - 1 - i] - '0';
		}

		if (sum >= 10) {
			carry = true;
			sum -= 10;
		}
		result[result.size() - 1 - i] = sum + '0';
	}
	if (carry) {
		result.insert(result.begin(), '1');
	}
	return result;
}

string combination(int n, int r) {
	if (n == r || r == 0) {
		return "1";
	}
	if (dp[n][r] != "") {
		return dp[n][r];
	}
	return dp[n][r] = add(combination(n - 1, r - 1), combination(n - 1, r));
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, r;
	cin >> n >> r;

	dp = vector<vector<string>>(n + 1, vector<string>(n + 1));

	cout << combination(n, r);

	return 0;
}