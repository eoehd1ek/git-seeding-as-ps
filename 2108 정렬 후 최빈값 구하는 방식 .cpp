#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int get_mode_num(const vector<int>& arr) {
	int same_count = 1;
	int value = arr.front();
	// <value, count>
	stack<pair<int, int>> st;
	st.push({ -1, -1 });

	for (int i = 1; i < arr.size(); i++) {
		int current = arr[i];
		int prev = arr[i - 1];

		// 배열의 값이 이전과 다른 경우
		if (current != prev) {
			// 스택에 들어있는 등장 횟수와 같은 경우
			if (st.top().second == same_count) {
				if (st.size() < 2) {
					st.push({ value, same_count });
				}
			}
			// 스택에 들어있는 등장 횟수보다 더 큰 경우
			else if (st.top().second < same_count) {
				st = stack<pair<int, int>>();
				st.push({ value, same_count });
			}

			same_count = 1;
			value = current;
		}
		// 이전과 같은 경우
		else {
			same_count++;
		}
	}

	// 스택에 들어있는 등장 횟수와 같은 경우
	if (st.top().second == same_count) {
		if (st.size() < 2) {
			st.push({ value, same_count });
		}
	}
	// 스택에 들어있는 등장 횟수보다 더 큰 경우
	else if (st.top().second < same_count) {
		st = stack<pair<int, int>>();
		st.push({ value, same_count });
	}

	return st.top().first;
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

	ll sum = 0;
	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
		sum += arr[i];
	}

	sort(arr.begin(), arr.end());

	int avg = round(sum / (double)n);
	int mid_num = arr[n / 2];
	int mode_num = get_mode_num(arr);
	int midrange_num = arr.back() - arr.front();

	cout << avg << "\n";
	cout << mid_num << "\n";
	cout << mode_num << "\n";
	cout << midrange_num << "\n";

	return 0;
}