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


	int n, m;
	cin >> n >> m;

	// 데이터 입력
	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	int l = 0;
	int r = 0;
	int ryan = 0;
	int cnt = 0;
	int result = INF;
	while (l <= r && r < n) {
		// 라이언 수 부족
		if (ryan < m) {
			if (arr[r] == 1) ryan++;
			r++;
			cnt++;
		}
		// 라이언 수 충분
		else {
			if (arr[l] == 1) ryan--;
			l++;
			cnt--;
		}
		if (ryan >= m) {
			result = min(result, cnt);
		}
	}

	// l에서 하나씩 줄여가기
	while (ryan >= m) {
		if (arr[l] == 1) ryan--;
		l++;
		cnt--;
		if (ryan >= m) {
			result = min(result, cnt);
		}
	}

	if (result == INF) {
		cout << -1;
	}
	else {
		cout << result;
	}

	return 0;
}