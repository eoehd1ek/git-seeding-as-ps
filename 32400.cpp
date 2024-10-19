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


	const int n = 20;
	vector<int> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}

	int sum = 0;
	for (int i = 0; i < n; ++i) {
		if (arr[i] == 20) {
			sum += 20;
			sum += arr[(i - 1 + 20) % 20];
			sum += arr[(i + 1 + 20) % 20];
		}
	}

	sum *= 2;
	string result = "Tie";
	if (sum > 63) {
		result = "Alice";
	}
	else if (sum < 63) {
		result = "Bob";
	}
	cout << result << "\n";

	return 0;
}