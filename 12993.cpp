#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool dfs(const ll target, ll sum, int index, const vector<ll>& arr) {
	if (sum == target) {
		return true;
	}

	if (index == arr.size()) {
		return false;
	}

	if (dfs(target, sum + arr[index], index + 1, arr)) {
		return true;
	}
	if (dfs(target, sum, index + 1, arr)) {
		return true;
	}
	return false;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	ll a, b;
	cin >> a >> b;

	if (a + b == 0) {
		cout << "1\n";
		return 0;
	}

	bool is_able = true;
	vector<ll> arr;
	ll pow = 1;
	ll sum = 0;
	while (true) {
		sum += pow;
		arr.push_back(pow);
		pow *= 3;
		if (sum > a + b) {
			is_able = false;
			break;
		}
		else if (sum == a + b) {
			break;
		}
	}

	if (!is_able) {
		cout << "0\n";
		return 0;
	}

	if (dfs(a, 0, 0, arr)) {
		cout << "1\n";
		return 0;
	}
	cout << "0\n";

	return 0;
}