#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


bool prev(vector<int>& arr) {
	int greater_start = arr.size() - 1;
	while (greater_start > 0 && (arr[greater_start - 1] <= arr[greater_start])) greater_start--;
	if (greater_start == 0) return false;	// 오름차순 정렬이 된 상태

	int j = arr.size() - 1;
	while (arr[greater_start - 1] <= arr[j]) j--;

	swap(arr[greater_start - 1], arr[j]);

	int back = arr.size() - 1;
	while (greater_start < back) {
		swap(arr[greater_start], arr[back]);
		greater_start++;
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

	if (prev(arr)) {
		for (int i : arr) {
			cout << i << " ";
		}
	}
	else {
		cout << -1;
	}

	return 0;
}