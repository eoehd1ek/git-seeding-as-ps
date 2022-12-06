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


	// k = 소수의 개수, n = 찾는 n번째 수
	int k, n;
	cin >> k >> n;

	vector<int> arr(k);
	priority_queue<ll, vector<ll>, greater<ll>> q;
	for (int i = 0; i < k; i++) {
		cin >> arr[i];
		q.push(arr[i]);
	}

	ll result = 0;
	for (int i = 0; i < n; i++) {
		result = q.top();
		q.pop();

		for (int prime : arr) {
			ll mul = result * prime;
			q.push(mul);

			if (result % prime == 0) break;
		}
	}

	cout << result << "\n";

	return 0;
}