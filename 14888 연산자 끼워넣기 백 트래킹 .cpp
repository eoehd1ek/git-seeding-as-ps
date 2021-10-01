#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<int> arr;
vector<int> oper(4);
int result_min = INT_MAX;
int result_max = INT_MIN;

void dfs(int next_arr_index, int value) {
	if (next_arr_index == arr.size()) {
		result_min = min(result_min, value);
		result_max = max(result_max, value);
		return;
	}

	for (int operator_index = 0; operator_index < oper.size(); operator_index++) {
		if (oper[operator_index] > 0) {
			int next_value;
			if (operator_index == 0) {	// +
				oper[operator_index] --;
				next_value = value + arr[next_arr_index];
			}
			else if (operator_index == 1) {	// -
				oper[operator_index] --;
				next_value = value - arr[next_arr_index]; 
			}
			else if (operator_index == 2) {	// *
				oper[operator_index] --;
				next_value = value * arr[next_arr_index];
			}
			else {	// /
				oper[operator_index] --;
				next_value = value / arr[next_arr_index];
			}

			dfs(next_arr_index + 1, next_value);
			oper[operator_index] ++;
		}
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


	int n;
	cin >> n;
	arr = vector<int>(n);
	// 숫자 입력
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	// 연산자 수 입력
	for (int i = 0; i < oper.size(); i++) {
		cin >> oper[i];
	}

	for (int operator_index = 0; operator_index < oper.size(); operator_index++) {
		if (oper[operator_index] > 0) {
			int value;
			if (operator_index == 0) {	// +
				oper[operator_index] --;
				value = arr[0] + arr[1];
			}
			else if (operator_index == 1) {	// -
				oper[operator_index] --;
				value = arr[0] - arr[1];
			}
			else if (operator_index == 2) {	// *
				oper[operator_index] --;
				value = arr[0] * arr[1];
			}
			else {	// /
				oper[operator_index] --;
				value = arr[0] / arr[1];
			}

			dfs(2, value);
			oper[operator_index] ++;
		}
	}

	cout << result_max << "\n" << result_min;

	return 0;
}