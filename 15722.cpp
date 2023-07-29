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


	int n;
	cin >> n;

	int i = 0;
	int j = 0;

	int move_i = 1;
	int move_j = 1;

	while (true) {
		if (move_i <= n) {
			i += move_i;
			n -= move_i;
			move_i += 1;
		}
		else {
			i += n;
			break;
		}

		if (move_j <= n) {
			j += move_j;
			n -= move_j;
			move_j += 1;
		}
		else {
			j += n;
			break;
		}

		if (move_i <= n) {
			i -= move_i;
			n -= move_i;
			move_i += 1;
		}
		else {
			i -= n;
			break;
		}

		if (move_j <= n) {
			j -= move_j;
			n -= move_j;
			move_j += 1;
		}
		else {
			j -= n;
			break;
		}
	}
	cout << j << " " << i << "\n";

	return 0;
}