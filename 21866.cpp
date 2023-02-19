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


	vector<int> max_score{ 100, 100, 200, 200, 300, 300, 400, 400, 500 };

	const int n = 9;
	bool is_hacker = false;
	vector<int> arr(n);
	int sum = 0;
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
		sum += arr[i];
		if (arr[i] > max_score[i]) {
			is_hacker = true;
		}
	}

	if (is_hacker) {
		cout << "hacker";
	}
	else if (sum >= 100) {
		cout << "draw";
	}
	else {
		cout << "none";
	}
	cout << "\n";

	return 0;
}