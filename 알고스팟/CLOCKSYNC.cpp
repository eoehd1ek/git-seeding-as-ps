#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


const int CLOCKS = 16;
const int SWITCHS = 10;

vector<vector<int>> linked{
	{0, 1, 2},
	{3, 7, 9, 11},
	{4, 10, 14, 15},
	{0, 4, 5, 6, 7},
	{6, 7, 8, 10, 12},
	{0, 2, 14, 15},
	{3, 14, 15},
	{4, 5, 7, 14, 15},
	{1, 2, 3, 4, 5},
	{3, 4, 5, 9, 13}
};

bool areAligned(const vector<int>& arr) {
	bool is_sorted = true;
	for (int i = 0; i < CLOCKS; i++) {
		if (arr[i] != 12) {
			is_sorted = false;
			break;
		}
	}
	return is_sorted;
}

void push(vector<int>& arr, int switchNumber) {
	for (int i  : linked[switchNumber]) {
		arr[i] += 3;
		if (arr[i] == 15) arr[i] = 3;
	}
}

int solve(vector<int>& arr, int switchNumber) {
	if (switchNumber == SWITCHS) return areAligned(arr) ? 0 : INF;

	int result = INF;
	for (int cnt = 0; cnt < 4; cnt++) {
		result = min(result, cnt + solve(arr, switchNumber + 1));
		push(arr, switchNumber);
	}

	return result;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int tc;
	cin >> tc;

	while (tc--) {
		vector<int> arr(16);
		for (int i = 0; i < CLOCKS; i++) {
			cin >> arr[i];
		}

		int result = solve(arr, 0);
		if (result == INF) cout << -1;
		else cout << result;
		cout << "\n";
	}

	return 0;
}