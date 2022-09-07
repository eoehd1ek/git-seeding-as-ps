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


	// 스크린 크기 n, 바구니 크기 m
	int n, m;
	cin >> n >> m;

	// 떨어지는 사과 위치 입력
	int j;
	cin >> j;
	vector<int> arr(j);
	for (int i = 0; i < j; i++) {
		cin >> arr[i];
	}

	int result = 0;
	// 바구니의 왼쪽 위치
	int start = 1;
	for (int i = 0; i < j; i++) {
		// 바구니의 오른쪽 위치
		int end = start + (m - 1);
		// 사과가 떨어지는 위치
		int target = arr[i];

		if (start <= target && target <= end) {
			continue;
		}

		// 바구니 위치를 왼쪽으로 이동해야 하는 경우
		if (target < start) {
			int diff = start - target;
			result += diff;
			start -= diff;
		}
		// 바구니 위치를 오른쪽으로 이동해야 하는 경우
		else { // if (end < target)
			int diff = target - end;
			result += diff;
			start += diff;
		}
	}

	cout << result << "\n";

	return 0;
}