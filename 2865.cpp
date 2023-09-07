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


	int n, m, k;
	cin >> n >> m >> k;
	vector<vector<double>> arr(n + 1);
	for (int i = 0; i < m; ++i) {
		for (int j = 0; j < n; ++j) {
			int index;
			double value;
			cin >> index >> value;
			arr[index].push_back(value);
		}
	}

	for (int i = 1; i <= n; ++i) {
		sort(arr[i].begin(), arr[i].end(), greater<double>());
	}
	vector<double> candidate;
	for (int i = 1; i <= n; ++i) {
		candidate.push_back(arr[i].front());
	}
	sort(candidate.begin(), candidate.end(), greater<double>());

	double result = 0;
	for (int i = 0; i < k; ++i) {
		result += candidate[i];
	}
	cout.precision(1);
	cout << fixed;
	cout << round(result * 10) / 10 << "\n";

	return 0;
}