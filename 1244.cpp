#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool able(int l, int r, int limit) {
	if (l <= 0 || r > limit) {
		return false;
	}
	return true;
}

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

	// 스위치 입력
	vector<bool> arr(n + 1);
	for (int i = 1; i <= n; i++) {
		int value;
		cin >> value;
		arr[i] = value;
	}

	int students;
	cin >> students;
	while (students-- > 0) {
		int sex, num;
		cin >> sex >> num;

		if (sex == 1) {
			// 남학생
			for (int i = num; i <= n; i += num) {
				arr[i] = !arr[i];
			}
		}
		else {
			// 여학생
			int l = 0;
			int r = 0;
			int i = 0;
			for (i = 1; ; i++) {
				l = num - i;
				r = num + i;

				if (!able(l, r, n) || arr[l] != arr[r]) {
					break;
				}
			}

			for (int i = l + 1; i < r; i++) {
				arr[i] = !arr[i];
			}
		}
	}

	// 답 출력
	for (int i = 0; i < n; i++) {
		if (i != 0 && i % 20 == 0) {
			cout << "\n";
		}
		cout << arr[i + 1] << " ";
	}

	return 0;
}