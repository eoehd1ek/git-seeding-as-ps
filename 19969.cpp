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
	int x, y, z;
	cin >> a >> b >> c;
	cin >> x >> y >> z;

	int result = 0;
	int first = min(a, x);
	result += first;
	a -= first;
	x -= first;

	int second = min(b, y);
	result += second;
	b -= second;
	y -= second;

	int temp = min(a, z);
	result += temp;
	a -= temp;
	z -= temp;

	temp = min(b, z);
	result += temp;
	b -= temp;
	z -= temp;

	temp = min(c, x);
	result += temp;
	c -= temp;
	x -= temp;

	temp = min(c, y);
	result += temp;
	c -= temp;
	y -= temp;

	temp = min(c, z);
	result += temp;
	c -= temp;
	y -= temp;

	cout << result << "\n";

	return 0;
}