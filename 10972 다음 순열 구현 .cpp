#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


bool next(vector<int>& arr) {
	int less_start = arr.size() - 1;
	while (less_start > 0 && (arr[less_start - 1] >= arr[less_start])) less_start--;
	if (less_start == 0) return false;	// 내림차순 정렬이 된 상태

	int j = arr.size() - 1;
	while (arr[less_start - 1] >= arr[j]) j--;

	swap(arr[less_start - 1], arr[j]);

	int back = arr.size() - 1;
	while (less_start < back) {
		swap(arr[less_start], arr[back]);
		less_start++;
		back--;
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

	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	if (next(arr)) {
		for (int i : arr) {
			cout << i << " ";
		}
	}
	else {
		cout << -1;
	}

	return 0;
}