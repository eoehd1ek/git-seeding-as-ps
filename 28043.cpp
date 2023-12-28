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


	int n, a, b;
	cin >> n >> a >> b;
	for (int i = 0; i < n; ++i) {
		char go, back;
		cin >> go >> back;
		if (go == 'Y') {
			cout << "Y ";
			a -= 1;
			b += 1;
		}
		else if (go == 'N') {
			if (b == 0) {
				cout << "Y ";
				a -= 1;
				b += 1;
			}
			else {
				cout << "N ";
			}
		}

		if (back == 'Y') {
			cout << "Y\n";
			a += 1;
			b -= 1;
		}
		else if (back == 'N') {
			if (a == 0) {
				cout << "Y\n";
				a += 1;
				b -= 1;
			}
			else {
				cout << "N\n";
			}
		}
	}

	return 0;
}