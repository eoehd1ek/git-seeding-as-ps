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


	int n, home;
	cin >> n >> home;
	vector<int> arr(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> arr[i];
	}

	string s;
	cin >> s;
	int current_floor = home;
	int acc = 0;
	for (char c : s) {
		if (c == '+') {
			acc += arr[current_floor];
		}
		else if (c == '-') {
			acc -= arr[current_floor];
		}
		current_floor += acc;
	}

	string result = s;
	reverse(result.begin(), result.end());
	cout << result << "\n";

	return 0;
}