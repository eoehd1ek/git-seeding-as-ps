#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 100000;
int in[LIMIT + 1];
int in_index[LIMIT + 1];
int post[LIMIT + 1];

void dfs(int in_start, int in_end, int post_start, int post_end) {
	if (in_start > in_end || post_start > post_end) {
		return;
	}

	int root = in_index[post[post_end]];
	int length = root - in_start;

	cout << in[root] << " ";

	dfs(in_start, root - 1, post_start, post_start + length - 1);
	dfs(root + 1, in_end, post_start + length, post_end - 1);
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

	// 중위 순회 입력
	for (int i = 1; i <= n; i++) {
		cin >> in[i];
		// 입력한 노드 번호가 저장된 in 배열의 위치를 저장한다.
		in_index[in[i]] = i;
	}

	// 후위 순회 입력
	for (int i = 1; i <= n; i++) {
		cin >> post[i];
	}

	dfs(1, n, 1, n);

	return 0;
}