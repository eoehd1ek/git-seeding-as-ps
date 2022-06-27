#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 1000;
int pre[LIMIT + 1];
int in[LIMIT + 1];
int in_index[LIMIT + 1];

void dfs(int pre_index, int in_start, int in_end) {
	if (in_start > in_end) {
		return;
	}
	if (in_start == in_end) {
		// 리프노드인 경우
		cout << pre[pre_index] << " ";
		return;
	}

	int root = in_index[pre[pre_index]];
	int length = root - in_start;
	dfs(pre_index + 1, in_start, root - 1);
	dfs(pre_index + length + 1, root + 1, in_end);
	cout << in[root] << " ";
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int tc;
	cin >> tc;

	while (tc-- > 0) {
		int n;
		cin >> n;

		// 전위 순회 입력
		for (int i = 1; i <= n; i++) {
			cin >> pre[i];
		}

		// 중위 순회 입력
		for (int i = 1; i <= n; i++) {
			cin >> in[i];
			// 입력한 노드 번호가 저장된 in 배열의 위치를 저장한다.
			in_index[in[i]] = i;
		}

		dfs(1, 1, n);
		cout << "\n";
	}

	return 0;
}