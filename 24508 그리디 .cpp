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


	// n 바구니 수
	// k 마리가 모이면 pop
	// t 횟수 안에

	int n, k, t;
	cin >> n >> k >> t;

	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
		arr[i] %= k;
	}

	sort(arr.begin(), arr.end());

	int l = 0;
	int r = n - 1;
	ll move_count = 0;
	while (l < r) {
		if (arr[l] == 0) {
			l++;
			continue;
		}
		if (arr[r] == 0) {
			r--;
			continue;
		}

		// r 오른쪽에서 필요한 양
		int need = k - arr[r];

		// l 왼쪽이 필요한 만큼 충분히 있을 경우
		if (arr[l] >= need) {
			int used = need;
			arr[l] -= need;
			arr[r] = 0;
			r--;
			move_count += used;
		}
		// l이 부족해서 r을 다 채울 수 없는 경우
		else {
			int used = arr[l];
			arr[r] += used;
			l++;
			move_count += used;
		}
	}

	if (move_count <= t && arr[r] == 0) {
		cout << "YES\n";
	}
	else {
		cout << "NO\n";
	}

	return 0;
}