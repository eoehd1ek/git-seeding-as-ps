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


	char a, b, c, d;
	cin >> a >> b >> c >> d;
	int first = abs((a - 'a') - (c - 'a'));
	int second = abs((b - '0') - (d - '0'));
	if(first > second) swap(first, second);
	cout << first << " " << second << "\n";

	return 0;
}