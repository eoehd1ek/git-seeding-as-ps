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


	int r, c;
	cin >> r >> c;
	int a, b;
	cin >> a >> b;
	for (int i = 0; i < a * r; i++) {
		for (int j = 0; j < b * c; j++) {
			if ((i / a + j / b) % 2 == 0) {
				cout << "X";
			}
			else {
				cout << ".";
			}
		}
		cout << "\n";
	}

	return 0;
}