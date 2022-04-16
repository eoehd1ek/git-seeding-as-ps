#define	_CRT_SECURE_NO_WARNINGS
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


	const int n = 3;
	vector<int> arr(n);
	int sum = 0;
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
		sum += arr[i];
	}

	vector<char>table{ 'A', 'B', 'C' };
	char result = '*';
	if (sum == 0) {
		result = '*';
	}
	else if (sum == 1) {
		for (int i = 0; i < n; i++) {
			if (arr[i] == 1) {
				result = table[i];
			}
		}
	}
	else if (sum == 2) {
		for (int i = 0; i < n; i++) {
			if (arr[i] == 0) {
				result = table[i];
			}
		}
	}
	else if (sum == 3) {
		result = '*';
	}

	cout << result << "\n";

	return 0;
}