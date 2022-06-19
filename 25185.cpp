#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool char_compare(const string& a, const string& b) {
	if (a[1] == b[1]) {
		return a[0] < b[0];
	}
	return a[1] < b[1];
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	const int NUM_INDEX = 0;
	const int CHAR_INDEX = 1;

	const int SIZE = 4;
	int tc;
	cin >> tc;

	while (tc-- > 0) {
		vector<string> arr(SIZE);
		vector<string> single_arr;
		set<string> multi_check;
		for (int i = 0; i < SIZE; i++) {
			cin >> arr[i];
			if (multi_check.find(arr[i]) == multi_check.end()) {
				single_arr.push_back(arr[i]);
				multi_check.insert(arr[i]);
			}
		}

		bool is_holyday = false;
		sort(single_arr.begin(), single_arr.end(), char_compare);
		// 숫자 연속, 알파벳 동일
		for (int i = 0; i < min((int)single_arr.size() - 2, 2); i++) {
			bool is_able = true;
			for (int j = 0; j < 3; j++) {
				if ((single_arr[i][NUM_INDEX] + j == single_arr[i + j][NUM_INDEX]) && (single_arr[i][CHAR_INDEX] == single_arr[i + j][CHAR_INDEX])) {
					continue;
				}
				else {
					is_able = false;
					break;
				}
			}

			if (is_able) {
				is_holyday = true;
				break;
			}
		}

		sort(arr.begin(), arr.end());
		// 같은 카드 세장이 존재
		for (int i = 0; i < 2; i++) {
			bool is_able = true;
			for (int j = 0; j < 3; j++) {
				if (arr[i] != arr[i + j]) {
					is_able = false;
					break;
				}
			}

			if (is_able) {
				is_holyday = true;
				break;
			}
		}

		// 2장씩 짝
		if (arr[0] == arr[1] && arr[2] == arr[3]) {
			is_holyday = true;
		}

		if (is_holyday) {
			cout << ":)\n";
		}
		else {
			cout << ":(\n";
		}
	}

	return 0;
}