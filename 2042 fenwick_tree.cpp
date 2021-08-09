#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
using namespace std;


long long sum(int index, const vector<long long>& fenwick) {
	long long result = 0;
	while (index > 0) {
		result += fenwick[index];
		index -= (index & -index);
	}
	return result;
}

void update(int index, long long value, int size, vector<long long>& fenwick) {
	while (index < size) {
		fenwick[index] += value;
		index += (index & -index);
	}
}

void init_fenwick(const vector<long long>& arr, vector<long long>& fenwick) {
	for (int i = 1; i < arr.size(); i++) {
		update(i, arr[i], arr.size(), fenwick);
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


	int n, m, k;
	cin >> n >> m >> k;

	vector<long long> arr(n + 1);
	vector<long long> fenwick(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
	}
	
	init_fenwick(arr, fenwick);

	long long a, b, c;
	for (int i = 0; i < m + k; i++) {
		cin >> a >> b >> c;
		if (a == 1) {
			long long diff = c - arr[b];
			arr[b] = c;
			update(b, diff, fenwick.size(), fenwick);
		}
		else {
			cout << sum(c, fenwick) - sum(b-1, fenwick) << "\n";;
		}
	}

	return 0;
}