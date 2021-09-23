// 순열 구하기
#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


void print_vector(const vector<int>& arr) {
	for (int i : arr) {
		cout << i << " ";
	}
	cout << "\n";
}

void per(int left, vector<int>& picked, vector<bool>& arr) {
	if (left == 0) {
		print_vector(picked);
		return;
	}

	for (int i = 1; i < arr.size(); i++) {
		if (arr[i]) {
			int index = i;
			picked.push_back(index);
			arr[i] = false;
			per(left - 1, picked, arr);
			picked.pop_back();
			arr[i] = true;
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


	vector<int> picked;
	vector<bool> arr;
	int n, m;
	cin >> n >> m;

	for (int i = 0; i <= n; i++) {
		arr.push_back(true);
	}

	per(m, picked, arr);

	return 0;
}