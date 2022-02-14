#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int arr[10];

ll convert_digit(int d) {
	ll convert = 0;
	ll pow = 1;
	for (int i = d - 1; i >= 0; i--) {
		convert += arr[i] * pow;
		pow *= d;
	}
	return convert;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	ll n, d;
	cin >> n >> d;

	for (int i = 0; i < d; i++) {
		arr[i] = i;
	}
	swap(arr[0], arr[1]);

	ll result = -1;
	do {
		ll current = convert_digit(d);
		if (n < current) {
			result = current;
			break;
		}
	} while (next_permutation(arr, arr + d));

	cout << result;

	return 0;
}