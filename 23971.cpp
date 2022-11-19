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


	int i, j, space_i, space_j;
	cin >> i >> j >> space_i >> space_j;

	int division_i = space_i + 1;
	int division_j = space_j + 1;
	int result = ((i + division_i - 1) / division_i) * ((j + division_j - 1) / division_j);
	cout << result << "\n";

	return 0;
}