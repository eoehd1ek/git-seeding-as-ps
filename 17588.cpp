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


	const int LIMIT = 200;
	vector<bool> arr(LIMIT + 1);

	int n;
	cin >> n;
	for (int i = 0; i < n; ++i) {
		int x;
		cin >> x;
		arr[x] = true;
	}

	int cnt = 0;
	int index = 1;
	while (cnt < n) {
		if (arr[index]) {
			cnt += 1;
		}
		else {
			cout << index << "\n";
		}
		index += 1;
	}

	if (index == n + 1) {
		cout << "good job";
	}
	cout << "\n";

	return 0;
}