#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	int current;
	int l;
	int r;
};

int result = 0;
int last;
vector<Node> arr;

void in_order(const Node& node) {
	if (node.l != -1) {
		in_order(arr[node.l]);
	}
	last = node.current;
	if (node.r != -1) {
		in_order(arr[node.r]);
	}
}

// 모든 노드를 순회했다면 false를 반환
bool dfs(const Node& node) {
	if (node.l != -1) {
		result++;
		if (dfs(arr[node.l]) == false) {
			return false;
		}
	}
	if (node.r != -1) {
		result++;
		if (dfs(arr[node.r]) == false) {
			return false;
		}
	}

	// 모든 노드를 순회함
	if (last == node.current) {
		return false;
	}

	result++;
	return true;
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

	arr = vector<Node>(n + 1);
	for (int i = 0; i < n; i++) {
		int current, l, r;
		cin >> current >> l >> r;

		Node& node = arr[current];
		node.current = current;
		node.l = l;
		node.r = r;
	}

	in_order(arr[1]);
	dfs(arr[1]);
	cout << result;

	return 0;
}