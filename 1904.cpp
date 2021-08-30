#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	const int MOD = 15746;
	vector<int> arr(1000001);
	arr[1] = 1;
	arr[2] = 2;

	for (int i = 3; i <= 1000000; i++) {
		arr[i] = (arr[i - 1] + arr[i - 2]) % MOD;
	}
	
	int n;
	cin >> n;

	cout << arr[n];

	return 0;
}