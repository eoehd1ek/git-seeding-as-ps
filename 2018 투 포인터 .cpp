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


	int n;
	cin >> n;

	int l = 0;
	int r = 1;
	int result = 0;
	int sum = 1;
	while (r <= n) {
		if (sum < n) {
			r++;
			sum += r;
		}
		else if (sum == n) {
			result++;
			r++;
			sum += r;
		}
		else {	// sum > n
			l++;
			sum -= l;
		}
	}

	cout << result;

	return 0;
}