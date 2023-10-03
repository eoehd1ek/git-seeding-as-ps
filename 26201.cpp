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


	int n;
	cin >> n;
	string s;
	cin >> s;
	string x = string(1, s[0]);
	vector<string> arr;
	for (int i = 1; i < n; ++i) {
		if (x.back() != s[i]) {
			if (x.size() != 1) {
				arr.push_back(x);
			}
			x = string(1, s[i]);
		}
		else {
			x += s[i];
		}
	}
	if (x.size() != 1) {
		arr.push_back(x);
	}

	vector<int> sum(129);
	for (const string& i : arr) {
		sum[i.front()] += i.size();
	}

	int result = sum['a'];
	cout << result << "\n";

	return 0;
}