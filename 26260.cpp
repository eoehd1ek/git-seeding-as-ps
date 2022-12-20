#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<int> result;
vector<int> arr;

void make_binary_tree(int index, int l, int r) {
	if (l > r) return;

	int mid = l + (r - l) / 2;
	result[index] = arr[mid];

	make_binary_tree(index * 2, l, mid - 1);
	make_binary_tree(index * 2 + 1, mid + 1, r);
}

void post_order(int index, int limit) {
	if (index > limit) return;
	post_order(index * 2, limit);
	post_order(index * 2 + 1, limit);
	cout << result[index] << " ";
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

	arr = vector<int>(n + 1);
	result = vector<int>(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
	}

	sort(arr.begin() + 1, arr.end());
	cin >> arr[1];
	sort(arr.begin() + 1, arr.end());

	make_binary_tree(1, 1, n);
	post_order(1, n);

	return 0;
}