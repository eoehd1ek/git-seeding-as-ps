#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


vector<vector<int>> arr(100'001);
vector<int> ans(100'001, 0);

// 직속 부하에게 내가 받은 칭찬 전달
void dfs(int i, int w) {
	ans[i] += w;
	for (int next : arr[i]) {
		dfs(next, ans[i]);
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


	int n, m, tmp;
	cin >> n >> m;
	cin >> tmp;		// 사장의 경우
	// i 는 해당 사원 번호, tmp는 직속 상사의 번호
	for (int i = 2; i <= n; i++) {
		cin >> tmp;
		arr[tmp].push_back(i);
	}

	int i, w;
	for (int k = 0; k < m; k++) {
		cin >> i >> w;
		ans[i] += w;
	}

	dfs(1, 0);

	for (int i = 1; i <= n; i++) {
		cout << ans[i] << " ";
	}

	return 0;
}