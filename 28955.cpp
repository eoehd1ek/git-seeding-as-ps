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


	vector<int> result = {
		0,
		100,
		200,
		400,
		800,
		1600,
		3200,
		6400,
		13000,
		26000,
		52000,
		104000,
		208000,
		416000,
		832000,
		1670000,
		3340000,
		6680000,
		13360000,
		26720000,
		53440000,
		106900000,
		213800000,
		427600000,
		855200000,
		1710400000 };

	int n;
	cin >> n;
	for (int i = 1; i <= n; ++i) {
		cout << result[i] << "\n";
	}

	return 0;
}