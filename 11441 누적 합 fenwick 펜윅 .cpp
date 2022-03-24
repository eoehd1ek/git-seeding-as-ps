#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<int> arr;
vector<int> fenwick;

int sum(int index) {
	int result = 0;
	while (index > 0) {
		result += fenwick[index];
		index -= (index & -index);
	}
	return result;
}

void update(int index, int value, int size) {
	while (index <= size) {
		fenwick[index] += value;
		index += (index & -index);
	}
}

void fenwick_init(int n) {
	for (int i = 1; i <= n; i++) {
		update(i, arr[i], n);
	}
}

void init(int n) {
	arr = vector<int>(n + 1);
	fenwick = vector<int>(n + 1);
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

	init(n);
	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
	}

	fenwick_init(n);

	int m;
	cin >> m;
	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;

		int result = sum(b) - sum(a - 1);
		cout << result << "\n";
	}

	return 0;
}