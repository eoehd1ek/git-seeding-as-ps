#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool able(const vector<int>& arr, int i, int j, int k) {
	vector<int> temp = arr;
	temp[i] += 1;
	temp[j] += 1;
	temp[k] += 1;
	for (int current = 100; current > 0; --current) {
		if (temp[current] != 1) continue;
		return current == i || current == j || current == k;
	}
	return false;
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
	vector<int> arr(101);
	arr[0] = INF;
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < 3; ++j) {
			int x;
			cin >> x;
			arr[x] += 1;
		}
	}

	int result = 0;
	for (int i = 100; i > 0; --i) {
		for (int j = i - 1; j > 0; --j) {
			for (int k = j - 1; k > 0; --k) {
				i, j, k;
				result += able(arr, i, j, k);
			}
		}
	}
	cout << result << "\n";

	return 0;
}