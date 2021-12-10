#define	_CRT_SECURE_NO_WARNINGS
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

	map<int, int> expected_value;
	int sum = 0;
	for (int i = 0; i < n; i++) {
		int score;
		cin >> score;

		expected_value[score]++;
		sum += score;
	}

	if (n == 0) {
		cout << "divide by zero";
	}
	else {
		double mean = (double)sum / n;
		double expected = 0;
		for (auto it = expected_value.begin(); it != expected_value.end(); it++) {
			expected += it->first * ((double)it->second / n);
		}

		double result = mean / expected;

		cout << fixed;
		cout.precision(2);
		cout << result;
	}

	return 0;
}