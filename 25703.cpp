#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = INT_MAX;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n;
	cin >> n;

	cout << "int a;" << "\n";
	cout << "int *ptr = &a;" << "\n";

	if (n >= 2) {
		cout << "int **ptr2 = &ptr;" << "\n";
	}
	for (int i = 3; i <= n; i++) {
		cout << "int ";
		for (int j = 0; j < i; j++) {
			cout << "*";
		}
		cout << "ptr" << i << " = &ptr" << (i - 1) << ";" << "\n";
	}

	return 0;
}