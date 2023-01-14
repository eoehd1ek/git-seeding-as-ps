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


	string s(13, 'N');
	for (int i = 1; i <= 12; i++) {
		cin >> s[i];
	}

	const int n = 3;
	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	sort(arr.begin(), arr.end());

	int result = 0;
	if (s[1] == 'Y') {
		const int eye = 1;
		int current_result = eye * 2;
		for (int i = 0; i < n; i++) {
			if (arr[i] == eye) {
				current_result += eye;
			}
		}
		result = max(result, current_result);
	}
	if (s[2] == 'Y') {
		const int eye = 2;
		int current_result = eye * 2;
		for (int i = 0; i < n; i++) {
			if (arr[i] == eye) {
				current_result += eye;
			}
		}
		result = max(result, current_result);
	}
	if (s[3] == 'Y') {
		const int eye = 3;
		int current_result = eye * 2;
		for (int i = 0; i < n; i++) {
			if (arr[i] == eye) {
				current_result += eye;
			}
		}
		result = max(result, current_result);
	}
	if (s[4] == 'Y') {
		const int eye = 4;
		int current_result = eye * 2;
		for (int i = 0; i < n; i++) {
			if (arr[i] == eye) {
				current_result += eye;
			}
		}
		result = max(result, current_result);
	}
	if (s[5] == 'Y') {
		const int eye = 5;
		int current_result = eye * 2;
		for (int i = 0; i < n; i++) {
			if (arr[i] == eye) {
				current_result += eye;
			}
		}
		result = max(result, current_result);
	}
	if (s[6] == 'Y') {
		const int eye = 6;
		int current_result = eye * 2;
		for (int i = 0; i < n; i++) {
			if (arr[i] == eye) {
				current_result += eye;
			}
		}
		result = max(result, current_result);
	}
	if (s[7] == 'Y') {
		int current_result = 0;
		map<int, int> frq;
		for (int i = 0; i < n; i++) {
			frq[arr[i]]++;
		}
		for (pair<int, int> p : frq) {
			if (p.second >= 2) {
				current_result = max(current_result, p.first * 4);
			}
		}
		result = max(result, current_result);
	}
	if (s[8] == 'Y') {
		int current_result = 0;
		// 값 3개가 같은 경우
		if (arr[0] == arr[1] && arr[0] == arr[2]) {
			// 3개가 6인 경우
			if (arr[0] == 6) {
				current_result = (6 * 3) + (5 * 2);
			}
			// 3개가 6보다 낮은 경우
			else {
				current_result = (arr[0] * 3) + (6 * 2);
			}
		}
		// 2개가 같은 경우
		if ((arr[0] == arr[1] && arr[1] != arr[2]) || (arr[1] == arr[2] && arr[0] != arr[1])) {
			current_result = max(current_result, (arr[0] * 2) + (arr[2] * 3));
		}
		result = max(result, current_result);
	}
	if (s[9] == 'Y') {
		int current_result = 0;
		if (arr[0] != arr[1] && arr[1] != arr[2] && arr[0] != arr[2]) {
			if (arr[0] < 6 && arr[1] < 6 && arr[2] < 6) {
				current_result = 30;
			}
		}
		result = max(result, current_result);
	}
	if (s[10] == 'Y') {
		int current_result = 0;
		if (arr[0] != arr[1] && arr[1] != arr[2] && arr[0] != arr[2]) {
			if (arr[0] > 1 && arr[1] > 1 && arr[2] > 1) {
				current_result = 30;
			}
		}
		result = max(result, current_result);
	}
	if (s[11] == 'Y') {
		int current_result = 0;
		if (arr[0] == arr[1] && arr[0] == arr[2]) {
			current_result = 50;
		}
		result = max(result, current_result);
	}
	if (s[12] == 'Y') {
		int current_result = 6 * 2;
		for (int i = 0; i < n; i++) {
			current_result += arr[i];
		}
		result = max(result, current_result);
	}

	cout << result << "\n";

	return 0;
}