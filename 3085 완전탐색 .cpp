#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n, result;
vector<vector<char>> arr;

void calc() {
	// 가로 check
	for (int i = 0; i < n; i++) {
		char prev = arr[i][0];
		int cnt = 1;
		for (int j = 1; j < n; j++) {
			if (prev != arr[i][j]) {	// 다른 경우
				result = max(result, cnt);
				prev = arr[i][j];
				cnt = 0;
			}
			cnt++;
		}
		result = max(result, cnt);
	}

	// 세로 check
	for (int j = 0; j < n; j++) {
		char prev = arr[0][j];
		int cnt = 1;
		for (int i = 1; i < n; i++) {
			if (prev != arr[i][j]) {	// 다른 경우
				result = max(result, cnt);
				prev = arr[i][j];
				cnt = 0;
			}
			cnt++;
		}
		result = max(result, cnt);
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


	cin >> n;
	arr = vector<vector<char>>(n, vector<char>(n));

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> arr[i][j];
		}
	}

	result = 0;
	// 가로 swap
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n - 1; j++) {
			swap(arr[i][j], arr[i][j + 1]);
			calc();
			swap(arr[i][j], arr[i][j + 1]);
		}
	}

	// 세로 swap
	for (int i = 0; i < n - 1; i++) {
		for (int j = 0; j < n; j++) {
			swap(arr[i][j], arr[i + 1][j]);
			calc();
			swap(arr[i][j], arr[i + 1][j]);
		}
	}

	cout << result;

	return 0;
}