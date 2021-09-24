#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;

int n;
vector<int> arr;

void press_switch(int i, int j, vector<int>& arr) {
	arr[i] ^= (1 << j);

	if (i) {	// 위쪽, i가 0이 아닌 경우
		arr[i - 1] ^= (1 << j);
	}
	if (i != n - 1) {
		arr[i + 1] ^= (1 << j);
	}
	if (j) {	// 왼쪽, j가 0이 아닌 경우
		arr[i] ^= (1 << (j - 1));
	}
	if (j != n - 1) {
		arr[i] ^= (1 << (j + 1));
	}
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	cin >> n;
	arr = vector<int>(n);
	// 전구 입력
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			int tmp;
			cin >> tmp;

			if (tmp == 1) {
				arr[i] |= (1 << j);
			}
		}
	}

	int result = INF;
	// 첫 번째 줄에 사용할 candidate, 2^n 경우의 수 사용
	for (int candidate = 0; candidate < (1 << n); candidate++) {
		int press = 0;
		vector<int> simulate(arr);

		// 첫번째 줄
		for (int i = 0; i < n; i++) {
			if (candidate & (1 << i)) {
				press_switch(0, i, simulate);
				press++;
			}
		}

		// 2 ~ 마지막 줄
		for (int i = 1; i < n; i++) {
			for (int j = 0; j < n; j++) {
				if (simulate[i - 1] & (1 << j)) {
					press_switch(i, j, simulate);
					press++;
				}
			}
		}

		// 마지막 줄 확인
		if (simulate[n - 1] == 0) {
			result = min(result, press);
		}
	}

	if (result == INF) cout << -1;
	else cout << result;

	return 0;
}