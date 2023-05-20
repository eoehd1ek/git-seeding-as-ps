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
	vector<int> arr(n);
	vector<int> index(n + 1);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
		index[arr[i]] = i;
	}

	vector<ll> result(n + 1);
	for (int i = 0; i < n; ++i) {
		int change_index = index[i + 1];

		result[arr[i]] += abs(i - change_index);
		result[arr[change_index]] += abs(i - change_index);
		index[arr[i]] = change_index;
		index[arr[change_index]] = i;
		swap(arr[i], arr[change_index]);
	}

	for (int i = 0; i < n; ++i) {
		cout << result[i + 1] << " ";
	}
	cout << "\n";

	return 0;
}