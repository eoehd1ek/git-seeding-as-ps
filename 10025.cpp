#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 1'000'000;
int arr[LIMIT + 1];

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, k;
	cin >> n >> k;
	for (int i = 0; i < n; i++) {
		int g, x;
		cin >> g >> x;
		arr[x] = g;
	}

	const int able_zone = k * 2 + 1;
	int sum = 0;
	for (int i = 0; i < able_zone; i++) {
		if (i == LIMIT) break;
		sum += arr[i];
	}

	int result = sum;
	for (int i = able_zone; i <= LIMIT; i++) {
		sum -= arr[i - able_zone];
		sum += arr[i];
		result = max(result, sum);
	}

	cout << result << "\n";

	return 0;
}