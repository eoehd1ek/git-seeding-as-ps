#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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


	const int LIMIT = 1000;

	vector<bool> arr(LIMIT + 1);
	arr[0] = true;
	arr[1] = false;
	arr[2] = true;
	arr[3] = false;
	arr[4] = true;

	for (int i = 5; i <= LIMIT; i++) {
		if (!arr[i - 1]) {
			arr[i] = true;
		}
		if (!arr[i - 3]) {
			arr[i] = true;
		}
		if (!arr[i - 4]) {
			arr[i] = true;
		}
	}

	int n;
	cin >> n;
	if (arr[n]) {
		cout << "SK";
	}
	else {
		cout << "CY";
	}

	return 0;
}