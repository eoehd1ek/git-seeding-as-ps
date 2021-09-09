#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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


	ll start_i = 1, start_j = 1;
	ll i, j;
	cin >> i >> j;
	
	ll curve = (min(i, j) * 2) - 1;	// 회전하는 횟수
	
	ll quotient = curve / 4;
	ll remainder = curve % 4;
	
	ll result_i = 0, result_j = 0;
	if (remainder == 0) {
		result_i = start_i + quotient;
		result_j = j - quotient;
	}
	else if (remainder == 1) {
		result_i = i - quotient;
		result_j = j - quotient;
	}
	else if (remainder == 2) {
		result_i = i - quotient;
		result_j = start_j + quotient;
	}
	else {
		result_i = start_i + quotient + 1;
		result_j = start_j + quotient;
	}

	if (j >= i) {
		curve--;
	}

	cout << curve << "\n";
	cout << result_i << " " << result_j;

	return 0;
}