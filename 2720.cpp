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


	int tc;
	cin >> tc;

	while (tc-- > 0) {
		int n;
		cin >> n;

		vector<int> arr(4);
		arr[0] = n / 25;
		n %= 25;

		arr[1] = n / 10;
		n %= 10;

		arr[2] = n / 5;
		n %= 5;

		arr[3] = n;

		for (int i : arr) {
			cout << i << " ";
		}
		cout << "\n";
	}

	return 0;
}