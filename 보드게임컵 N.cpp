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


	int n;
	cin >> n;
	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	const int LIMIT = 1000000;
	vector<int> result(LIMIT + 1);
	vector<bool> appear(LIMIT + 1);
	for (int i = 0; i < n; i++) {
		appear[arr[i]] = true;
	}

	for (int i = 0; i < n; i++) {
		for (int j = arr[i] + arr[i]; j <= LIMIT; j += arr[i]) {
			if (appear[j]) {
				result[arr[i]]++;
				result[j]--;
			}
		}
	}

	for (int i = 0; i < n; i++) {
		cout << result[arr[i]] << " ";
	}
	cout << "\n";

	return 0;
}