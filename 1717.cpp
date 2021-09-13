#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n;
vector<int> parent;
vector<int> level;

void init(int nodeSize) {
	for (int i = 0; i <= nodeSize; i++) {
		parent[i] = i;
		level[i] = 1;
	}
}

int findParent(int u) {
	if (u == parent[u]) return u;
	else {
		int p = findParent(parent[u]);
		return parent[u] = p;
	}
}

// level에 소유하고 있는 노드 수(?)를 저장함
// b노드가 더 거대한 것으로 계산
void merge(int a, int b) {
	// 부모 노드를 찾아 저장
	a = findParent(a);
	b = findParent(b);

	// 루트가 같다면 같은 트리
	if (a == b) return;

	// 항상 b가 더 작은 트리로 되도록 선택한다.
	if (level[a] < level[b]) swap(a, b);

	// 작은 b 트리를 큰 a 트리에 편입
	parent[a] = b;
	level[b] += level[a];
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, m;
	cin >> n >> m;

	parent = vector<int>(n + 1);
	level = vector<int>(n + 1);

	// 초기화
	init(n);

	int a, b, c;
	for (int i = 0; i < m; i++) {
		cin >> a >> b >> c;
		if (a == 0) {
			merge(b, c);
		}
		else {
			int b_root = findParent(b);
			int c_root = findParent(c);
			if (b_root == c_root) cout << "YES";
			else cout << "NO";
			cout << "\n";
		}
	}

	return 0;
}