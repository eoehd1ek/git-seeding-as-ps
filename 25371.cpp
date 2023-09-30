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


	int n, a;
	cin >> n >> a;
	string s;
	while (n > 0) {
		s += (n % a) + '0';
		n /= a;
	}
	reverse(s.begin(), s.end());

	vector<string> arr;
	string current;
	for (char c : s) {
		if (c == '0') {
			if (current.empty())continue;
			arr.push_back(current);
			current = "";
		}
		else {
			current += c;
		}
	}
	if (!current.empty()) {
		arr.push_back(current);
	}

	ll sum = 0;
	for (string s : arr) {
		sum += stoll(s);
	}

	string result;
	while (sum > 0) {
		result += (sum % a) + '0';
		sum /= a;
	}
	reverse(result.begin(), result.end());
	cout << result << "\n";

	return 0;
}