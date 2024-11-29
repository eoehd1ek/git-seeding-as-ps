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


	int n, a, b;
	cin >> n >> a >> b;
	vector<int> arr(3);
	for (int i = 1; i <= n; ++i) {
		if (i % a == 0 && i % b == 0) arr[2]++;
		else if (i % a == 0) arr[0]++;
		else if (i % b == 0) arr[1]++;
	}

	for (int i = 0; i < 3; ++i) {
		cout << arr[i] << " ";
	}
	cout << "\n";

	return 0;
}