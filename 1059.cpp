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

	int l;
	cin >> l;
	vector<int> arr(l);
	for (int i = 0; i < l; i++) {
		cin >> arr[i];
	}
	sort(arr.begin(), arr.end());

	int n;
	cin >> n;

	int start_index = 0;
	for (int i = 0; i < n; i++) {
		if (n <= arr[i]) {
			start_index = i - 1;
			break;
		}
	}

	int start = 0;
	int end = 0;

	// n이 집합에서 가장 작은 예외의 경우
	if (start_index == -1) {
		start = 0;
		end = arr[0];
	}
	else {
		start = arr[start_index];
		end = arr[start_index + 1];
	}

	int result = 0;
	for (int i = start + 1; i < end; i++) {
		for (int j = i + 1; j < end; j++) {
			if (i <= n && n <= j) {
				// cout << "[" << i << ", " << j << "]\n";
				result++;
			}
		}
	}

	cout << result;

	return 0;
}