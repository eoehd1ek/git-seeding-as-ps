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


	int n, m;
	cin >> n >> m;

	int result = 0;
	for (int i = 0; i < n; ++i) {
		vector<int> arr(129);
		string s;
		cin >> s;
		bool is_able = true;
		for (char c : s) {
			if (c - 'A' >= m) is_able = false;
			arr[c] += 1;
		}
		for (int i = 'A'; i <= 'Z'; ++i) {
			if (arr[i] > 1) is_able = false;
		}
		result += is_able;
	}
	cout << result << "\n";

	return 0;
}