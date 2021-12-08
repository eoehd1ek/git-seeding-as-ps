#define	_CRT_SECURE_NO_WARNINGS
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


	double a, b;
	cin >> a >> b;

	// 항상 a가 크도록
	if (a < b) {
		swap(a, b);
	}

	double result = 0;

	// 세로 경우
	if ((a / 3) <= b) {
		result = max(result, a / 3);
	}
	else {
		result = max(result, b);
	}

	// 2단 블럭
	result = max(result, b / 2);

	cout << fixed;
	cout.precision(4);
	cout << result;

	return 0;
}