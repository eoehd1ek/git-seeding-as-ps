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


	int a, b, n;
	vector<bool> is_prime(101, true);
	for (int i = 2; i * i <= 100; ++i) {
		if (!is_prime[i]) continue;
		for (int j = i + i; j <= 100; j += i) {
			is_prime[j] = false;
		}
	}

	cin >> a >> b >> n;
	bool is_able = true;
	if (!is_prime[a] || !is_prime[b]) is_able = false;

	// 2, 4, 5, 6, 8 안됨
	int front = b / 10;
	if (front == 2 || front == 4 || front == 6 || front == 5 || front == 8) {
		is_able = false;
	}
	int back = b % 10;
	if (back == 2 || back == 4 || back == 5 || back == 6 || back == 8) {
		is_able = false;
	}

	vector<int> arr(101, 1);
	arr[0] = a / 10;
	arr[1] = a % 10;
	if (arr[1] == 9) {
		arr[2] = 7;
	}
	arr[n - 2] = b / 10;
	arr[n - 1] = b % 10;

	if (is_able) {
		for (int i = 0; i < n; ++i) {
			cout << arr[i];
		}
		cout << "\n";
	}
	else {
		cout << -1 << "\n";
	}

	return 0;
}