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


	int a, b, c;
	cin >> a >> b >> c;
	string result = "JAH";
	if (a != 1 && a != 3)result = "EI";
	if (b != 6 && b != 8) result = "EI";
	if (c != 2 && c != 5) result = "EI";
	cout << result << "\n";

	return 0;
}