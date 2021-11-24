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


	const int LIMIT = 100000;

	vector<int> arr(LIMIT + 1, INF);
	arr[0] = 0;
	for (int i = 1; i <= LIMIT; i++) {
		for (int j = 1; i - j * j >= 0; j++) {
			arr[i] = min(arr[i], arr[i - j * j] + 1);
		}
	}

	int n;
	cin >> n;
	cout << arr[n];

	return 0;
}