#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
using namespace std;


void update_sege(int start, int end, int node, int index, long long diff, vector<long long>& sege) {
	// 범위 밖
	if (index < start || index > end) {
		return;
	}
	sege[node] += diff;
	if (start == end) {
		return;
	}
	int mid = (start + end) / 2;
	update_sege(start, mid, node * 2, index, diff, sege);
	update_sege(mid + 1, end, node * 2 + 1, index, diff, sege);
}

long long sum_sege(int start, int end, int node, int find_left, int find_right, const vector<long long>& sege) {
	// 겹치는 경우가 완전 하나도 없을 때
	if (find_left > end || find_right < start) {
		return 0;
	}
	// 범위 안
	if (find_left <= start && find_right >= end) {
		return sege[node];
	}
	// 반으로 나누어 합 구하기
	int mid = (start + end) / 2;
	return sum_sege(start, mid, node * 2, find_left, find_right, sege) + sum_sege(mid + 1, end, node * 2 + 1, find_left, find_right, sege);
}

long long init_sege(int start, int end, int node, const vector<long long>& arr, vector<long long>& sege) {
	if (start == end) {
		return sege[node] = arr[start];
	}
	int mid = (start + end) / 2;
	return sege[node] = init_sege(start, mid, node * 2, arr, sege) + init_sege(mid + 1, end, node * 2 + 1, arr, sege);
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
	vector<long long> arr(n + 2);
	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
	}

	// int h = (int)ceil(log2(n));
	// vector<long long> sege(1 << (h+1));
	vector<long long> sege(n * 4, 0);
	init_sege(1, n, 1, arr, sege);

	int a, b;
	long long c;
	for (int i = 0; i < m + k; i++) {
		cin >> a >> b >> c;
		if (a == 1) {
			long long diff = c - arr[b];
			arr[b] = c;
			update_sege(1, n, 1, b, diff, sege);
		}
		else {	// 2
			cout << sum_sege(1, n, 1, b, c, sege) << "\n";
		}
	}

	return 0;
}