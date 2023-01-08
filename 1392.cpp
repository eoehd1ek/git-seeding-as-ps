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


	int n, q;
	cin >> n >> q;

	vector<int> arr(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
	}

	vector<int> result;
	int sum = 0;
	for (int i = 1; i <= n; i++) {
		for (int j = sum + 1; j <= sum + arr[i]; j++) {
			result.push_back(i);
		}
		sum += arr[i];
	}

	for (int i = 0; i < q; i++) {
		int n;
		cin >> n;

		cout << result[n] << "\n";
	}

	return 0;
}