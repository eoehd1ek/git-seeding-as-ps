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

	int k, n;
	cin >> k >> n;

	vector<int> arr(k);
	for (int i = 0; i < k; i++) {
		cin >> arr[i];
	}
	sort(arr.begin(), arr.end());

	// 어떤 수 x으로 나눈 선들의 합이 n보다 크면 ok 작으면 반복
	ll start = 1;
	ll end = arr.back();

	ll max_line_length = 0;
	ll mid, lines;
	while (start <= end) {
		mid = start + (end - start) / 2;
		lines = 0;
		for (int i = 0; i < k; i++) {
			lines += arr[i] / mid;
		}

		if (lines < n) {	// 필요한 라인 수 보다 부족한 경우
			end = mid - 1;
		}
		else {	// 필요한 라인 수를 충족한 경우 최대 길이 찾기
			max_line_length = max(max_line_length, mid);
			start = mid + 1;
		}
	}
	cout << max_line_length;

	return 0;
}