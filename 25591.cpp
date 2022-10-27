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


	int a, b;
	cin >> a >> b;

	int min_a = 100 - a;
	int min_b = 100 - b;
	int min_sum = min_a + min_b;

	int front = 100 - min_sum;
	int back = min_a * min_b;

	int q = back / 100;
	int r = back % 100;

	int result_front = front + q;
	int result_back = r;

	cout << min_a << " " << min_b << " " << front << " " << back << " " << q << " " << r << "\n";
	cout << result_front << " " << result_back << "\n";

	return 0;
}