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


	const int LIMIT = 4'000'001;
	vector<bool>prime(LIMIT + 1, true);
	prime[0] = prime[1] = false;
	for (int i = 2; i <= sqrt(LIMIT); i++) {
		if (prime[i]) {
			for (int j = i + i; j <= LIMIT; j += i) {
				prime[j] = false;
			}
		}
	}

	vector<int>arr;
	for (int i = 2; i <= LIMIT; i++) {
		if (prime[i])
			arr.push_back(i);
	}

	int n;
	cin >> n;

	int start = 0;
	int end = 0;
	int sum = arr[0];
	int result = 0;

	while (start <= end && end < arr.size() && arr[start] <= n) {
		if (sum < n) {
			sum+= arr[++end];
		}
		else if (sum == n) {
			result++;
			sum += arr[++end];
		}
		else if (sum > n) {
			sum -= arr[start++];
		}
	}

	cout << result;

	return 0;
}