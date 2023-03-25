#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	int a, b, c;
	bool operator==(const Node& other)const {
		return (a == other.a && b == other.b && c == other.c);
	}
	bool operator>=(const Node& other) const {
		return (a >= other.a && b >= other.b && c >= other.c);
	}
};

vector<int> arr_a;
vector<int> arr_b;
vector<bool> visited;
vector<vector<int>> adj;

bool dfs(int current) {
	visited[current] = true;
	for (int next : adj[current]) {
		if (arr_b[next] == 0 || (!visited[arr_b[next]] && dfs(arr_b[next]))) {
			arr_a[current] = next;
			arr_b[next] = current;
			return true;
		}
	}
	return false;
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
	vector<Node> arr(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> arr[i].a >> arr[i].b >> arr[i].c;
	}

	adj = vector<vector<int>>(n + 1);
	for (int i = 1; i <= n; ++i) {
		for (int j = i + 1; j <= n; ++j) {
			if (arr[i] == arr[j]) {
				adj[i].push_back(j);
			}
			else if (arr[i] >= arr[j]) {
				adj[i].push_back(j);
			}
			else if (arr[j] >= arr[i]) {
				adj[j].push_back(i);
			}
		}
	}

	arr_a = vector<int>(n + 1);
	arr_b = vector<int>(n + 1);
	int match = 0;
	for (int loop = 0; loop < 2; ++loop) {
		for (int i = 1; i <= n; ++i) {
			visited = vector<bool>(n + 1);
			if (dfs(i)) {
				match += 1;
			}
		}
	}
	int result = n - match;
	cout << result << "\n";

	return 0;
}