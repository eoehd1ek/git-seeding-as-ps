#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	const int MAX = 100001;

	int n, m;
	cin >> n >> m;

	// 데이터 입력
	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	int l = 0;
	int r = 1;
	int result = 1;
	int cnt = 1;
	vector<int> visited(MAX);
	visited[arr[0]] ++;

	while (l <= r && r < n) {
		while (true) {
			if (visited[arr[r]] + 1 <= m) break;
			visited[arr[l]] --;
			cnt--;
			l++;
		}

		visited[arr[r]] ++;
		r++;
		cnt++;
		result = max(result, cnt);
	}

	cout << result;

	return 0;
}