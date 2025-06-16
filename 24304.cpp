#define _CRT_SECURE_NO_WARNINGS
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


	ll n;
	cin >> n;
	string s;
	cin >> s;

	vector<string> nums;
	string num;
	for (char c : s) {
		if (isdigit(c)) {
			num += c;
		}
		else {
			if (num.empty()) continue;
			nums.push_back(num);
			num.clear();
		}
	}
	if (!num.empty()) {
		nums.push_back(num);
	}

	for (const string num : nums) {
		ll mul = stoll(num);
		ll result = n * mul;
		cout << result << "\n";
	}

	if (nums.empty()) {
		cout << "N/A\n";
	}

	return 0;
}
