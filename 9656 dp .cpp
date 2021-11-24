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

	vector<int> arr(LIMIT + 1);

	arr[1] = 0;
	arr[2] = 1;
	arr[3] = 0;

	for (int i = 4; i <= LIMIT; i++) {
		arr[i] = arr[i - 1] + 1;
		if (arr[i - 3] == 0) {
			arr[i] = arr[i - 3] + 1;
		}
	}

	int n;
	cin >> n;
	if (arr[n] %2 ==  0) {
		cout << "CY";
	}
	else {
		cout << "SK";
	}

	return 0;
}