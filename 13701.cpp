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


	vector<int>arr(1048577);

	int n;
	while (cin >> n) {
		int i = n / 32;
		int j = n % 32;
		if (!(arr[i] & (1 << j))) {
			arr[i] |= (1 << j);
			cout << n << " ";
		}
	}

	return 0;
}