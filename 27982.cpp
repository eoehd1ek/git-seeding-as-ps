#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 10;
bool arr[LIMIT + 1][LIMIT + 1][LIMIT + 1];

struct Node {
	int a, b, c;
};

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
	vector<Node> nodes(m);
	for (int i = 0; i < m; ++i) {
		int a, b, c;
		cin >> a >> b >> c;
		arr[a][b][c] = true;
		nodes[i].a = a;
		nodes[i].b = b;
		nodes[i].c = c;
	}

	int result = 0;
	for (const Node& x : nodes) {
		int i = x.a;
		int j = x.b;
		int k = x.c;
		if (arr[i + 1][j][k] &&
			arr[i - 1][j][k] &&
			arr[i][j + 1][k] &&
			arr[i][j - 1][k] &&
			arr[i][j][k + 1] &&
			arr[i][j][k - 1]) {
			result += 1;
		}
	}
	cout << result << "\n";

	return 0;
}