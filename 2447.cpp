#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>

using namespace std;

bool is_print(int i, int j) {
	int a1 = 3;
	int a2 = 3 * 3;
	int a3 = 3 * 3 * 3;
	int a4 = 3 * 3 * 3 * 3;
	int a5 = 3 * 3 * 3 * 3 * 3;
	int a6 = 3 * 3 * 3 * 3 * 3 * 3;
	int a7 = 3 * 3 * 3 * 3 * 3 * 3 * 3;
	int a8 = 3 * 3 * 3 * 3 * 3 * 3 * 3 * 3;

	if (i % 3 == 1 && j % 3 == 1)
		return true;
	if ((i % a2 >= a1 && i % a2 < a2 - a1) && (j % a2 >= a1 && j % a2 < a2 - a1))
		return true;
	if ((i % a3 >= a2 && i % a3 < a3 - a2) && (j % a3 >= a2 && j % a3 < a3 - a2))
		return true;
	if ((i % a4 >= a3 && i % a4 < a4 - a3) && (j % a4 >= a3 && j % a4 < a4 - a3))
		return true;
	if ((i % a5 >= a4 && i % a5 < a5 - a4) && (j % a5 >= a4 && j % a5 < a5 - a4))
		return true;
	if ((i % a6 >= a5 && i % a6 < a6 - a5) && (j % a6 >= a5 && j % a6 < a6 - a5))
		return true;
	if ((i % a7 >= a6 && i % a7 < a7 - a6) && (j % a7 >= a6 && j % a7 < a7 - a6))
		return true;
	if ((i % a8 >= a7 && i % a8 < a8 - a7) && (j % a8 >= a7 && j % a8 < a8 - a7))
		return true;

	return false;
}

void fun(int n) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			// 둘 다 거짓이면 출력을 안 하는 걸로
			if (is_print(i, j))
				cout << " ";
			else
				cout << "*";
		}
		cout << "\n";
	}
}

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

	fun(n);

	return 0;
}