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

	/* 중복된 값이 없기 때문에 어떤 한 수의 쌍은 무조건 한개이다.
	 */

	int n;
	cin >> n;

	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	sort(arr.begin(), arr.end());

	int find;
	cin >> find;

	int result = 0;
	int start = 0;
	int end = n - 1;

	while (start < end) {
		int sum = arr[start] + arr[end];
		if (sum == find) {		// 적중
			result++;
			start++;
		}
		else if (sum < find) {	// 합이 찾는 것 보다 작은 경우
			start++;
		}
		else {		// 합이 찾는 것 보다 큰 경우
			end--;
		}
	}

	cout << result;

	return 0;
}