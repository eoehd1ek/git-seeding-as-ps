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


	int n, m;
	cin >> n >> m;

	vector<int> arr(n * 2);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
		arr[i + n] = arr[i];
	}

	int sum = 0;
	for (int i = 0; i < m; i++) {
		sum += arr[i];
	}

	int result = sum;
	for (int i = m; i < n * 2; i++) {
		sum -= arr[i - m];
		sum += arr[i];
		result = max(result, sum);
	}

	cout << result;

	return 0;
}