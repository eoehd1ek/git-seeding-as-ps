#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<int> arr;
int swap_count = 0;

int partition(int p, int r) {
	int x = arr[r];
	int i = p - 1;
	for (int j = p; j <= r - 1; ++j) {
		if (arr[j] <= x) {
			swap(arr[++i], arr[j]);
			swap_count += 1;
			if (swap_count == m) {
				cout << min(arr[i], arr[j]) << " " << max(arr[i], arr[j]) << "\n";
			}
		}
	}
	if (i + 1 != r) {
		swap(arr[i + 1], arr[r]);
		swap_count += 1;
		if (swap_count == m) {
			cout << min(arr[i + 1], arr[r]) << " " << max(arr[i + 1], arr[r]) << "\n";
		}
	}
	return i + 1;
}

void quick_sort(int p, int r) {
	if (p >= r) return;

	int q = partition(p, r);
	quick_sort(p, q - 1);
	quick_sort(q + 1, r);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	cin >> n >> m;
	arr.resize(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> arr[i];
	}
	quick_sort(1, n);

	if (swap_count < m) {
		cout << -1 << "\n";
	}

	return 0;
}