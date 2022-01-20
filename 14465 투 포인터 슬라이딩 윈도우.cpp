#define	_CRT_SECURE_NO_WARNINGS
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


	int n, k, b;
	cin >> n >> k >> b;

	vector<int> arr(n + 1);

	// 고장난 번호 입력
	for (int i = 0; i < b; i++) {
		int index;
		cin >> index;

		arr[index] = 1;
	}

	// 1번 부터 k번 까지 고쳐야 할 신호등 수
	int cnt = 0;
	for (int i = 1; i <= k; i++) {
		cnt += arr[i];
	}

	// k+1, k+2... 까지의 k개의 고장난 신호등 수
	int result = cnt;
	for (int i = k + 1; i <= n; i++) {
		cnt += arr[i];
		cnt -= arr[i - k];
		result = min(result, cnt);
	}

	cout << result;

	return 0;
}