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


	// 시약 종류 입력
	int n;
	cin >> n;
	vector<pair<int, int>> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i].first >> arr[i].second;
	}

	// 용액의 양
	int m;
	cin >> m;

	vector<int> used(n);
	for (int i = 0; i < n; i++) {
		used[i] = arr[i].first + arr[i].second;
	}
	int result = used[0];
	int used_m = n;

	bool is_imposible = true;
	while (true) {
		bool is_stable = true;

		for (int i = 0; i < n; i++) {
			// 양이 부족한 경우 발생
			if (used[i] < result) {
				is_stable = false;

				used[i] += arr[i].first;
				used_m++;
				if (result < used[i]) {
					result = used[i];
				}
			}
		}

		if (m < used_m) {
			break;
		}

		if (is_stable) {
			// 모두 쓴 경우 정답.
			if (m == used_m) {
				is_imposible = false;
				break;
			}
			// 아닌 경우 용액을 더 사용
			else {
				used[0] += arr[0].first;
				used_m++;
				result = used[0];
			}
		}
	}

	if (is_imposible) {
		cout << 0;
	}
	else {
		cout << result;
	}

	return 0;
}