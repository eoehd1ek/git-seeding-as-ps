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
	

	int n;
	cin >> n;

	vector<int> arr(n + 1);
	vector<int> dp(n + 1 , 1);
	for(int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	int result = 1;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < i; j++) {
			if (arr[i] > arr[j]) {	// 현재가 과거보다 큰 경우 그 과거에 +1 한 값을 dp[현재]에 저장
				dp[i] = max(dp[i], dp[j] + 1);
			}
		}
		result = max(result, dp[i]);
	}

	cout << result;

	return 0;
}