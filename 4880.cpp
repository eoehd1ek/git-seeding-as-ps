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


	while (true) {
		int a, b, c;
		cin >> a >> b >> c;
		if (a == 0 && b == 0 && c == 0) break;

		string resultType = "";
		int result = 0;
		// 등차
		if (b - a == c - b) {
			resultType = "AP";
			int diff = b - a;
			result = c + diff;
		}
		// 등비
		else {
			resultType = "GP";
			int diff = c / b;
			result = c * diff;
		}

		cout << resultType << " " << result << "\n";
	}

	return 0;
}