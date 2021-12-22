#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<int> arr;

void A() {
	swap(arr[0], arr[1]);
}

void B() {
	swap(arr[1], arr[2]);
}

void C() {
	swap(arr[0], arr[2]);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	arr = vector<int>(3);
	arr[0] = 1;

	string s;
	cin >> s;

	for (char c : s) {
		if (c == 'A') {
			A();
		}
		else if (c == 'B') {
			B();
		}
		else if (c == 'C') {
			C();
		}
	}

	if (arr[0]) {
		cout << 1;
	}
	else if (arr[1]) {
		cout << 2;
	}
	else {
		cout << 3;
	}

	return 0;
}