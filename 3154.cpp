#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<vector<int>> effort(10, vector<int>(10));


struct Node {
	int q, w, e, r;
	int score;
};

void init_effort() {
	effort[0][1] = 4;
	effort[0][2] = 3;
	effort[0][3] = 4;
	effort[0][4] = 3;
	effort[0][5] = 2;
	effort[0][6] = 3;
	effort[0][7] = 2;
	effort[0][8] = 1;
	effort[0][9] = 2;

	effort[1][0] = 4;
	effort[1][2] = 1;
	effort[1][3] = 2;
	effort[1][4] = 1;
	effort[1][5] = 2;
	effort[1][6] = 3;
	effort[1][7] = 2;
	effort[1][8] = 3;
	effort[1][9] = 4;

	effort[2][0] = 3;
	effort[2][1] = 1;
	effort[2][3] = 1;
	effort[2][4] = 2;
	effort[2][5] = 1;
	effort[2][6] = 2;
	effort[2][7] = 3;
	effort[2][8] = 2;
	effort[2][9] = 3;

	effort[3][0] = 4;
	effort[3][1] = 2;
	effort[3][2] = 1;
	effort[3][4] = 3;
	effort[3][5] = 2;
	effort[3][6] = 1;
	effort[3][7] = 4;
	effort[3][8] = 3;
	effort[3][9] = 2;

	effort[4][0] = 3;
	effort[4][1] = 1;
	effort[4][2] = 2;
	effort[4][3] = 3;
	effort[4][5] = 1;
	effort[4][6] = 2;
	effort[4][7] = 1;
	effort[4][8] = 2;
	effort[4][9] = 3;

	effort[5][0] = 2;
	effort[5][1] = 2;
	effort[5][2] = 1;
	effort[5][3] = 2;
	effort[5][4] = 1;
	effort[5][6] = 1;
	effort[5][7] = 2;
	effort[5][8] = 1;
	effort[5][9] = 2;

	effort[6][0] = 3;
	effort[6][1] = 3;
	effort[6][2] = 2;
	effort[6][3] = 1;
	effort[6][4] = 2;
	effort[6][5] = 1;
	effort[6][7] = 3;
	effort[6][8] = 2;
	effort[6][9] = 1;

	effort[7][0] = 2;
	effort[7][1] = 2;
	effort[7][2] = 3;
	effort[7][3] = 4;
	effort[7][4] = 1;
	effort[7][5] = 2;
	effort[7][6] = 3;
	effort[7][8] = 1;
	effort[7][9] = 2;

	effort[8][0] = 1;
	effort[8][1] = 3;
	effort[8][2] = 2;
	effort[8][3] = 3;
	effort[8][4] = 2;
	effort[8][5] = 1;
	effort[8][6] = 2;
	effort[8][7] = 1;
	effort[8][9] = 1;

	effort[9][0] = 2;
	effort[9][1] = 4;
	effort[9][2] = 3;
	effort[9][3] = 2;
	effort[9][4] = 3;
	effort[9][5] = 2;
	effort[9][6] = 1;
	effort[9][7] = 2;
	effort[9][8] = 1;
}

void calc(Node& node) {
	int cost = 0;
	cost += effort[node.q][node.w];
	cost += effort[node.w][node.e];
	cost += effort[node.e][node.r];
	node.score = cost;
}

bool compare(const Node& a, const Node& b) {
	if (a.score != b.score) {
		return a.score < b.score;
	}
	if (a.q != b.q) {
		return a.q < b.q;
	}
	if (a.w != b.w) {
		return a.w < b.w;
	}
	if (a.e != b.e) {
		return a.e < b.e;
	}
	return a.r < b.r;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	int h, m;
	char deli;
	cin >> h >> deli >> m;

	h %= 24;
	m %= 60;

	vector<Node> arr;
	for (int i = h; i < 100; i += 24) {
		for (int j = m; j < 100; j += 60) {
			arr.push_back({ i / 10, i % 10, j / 10, j % 10, INF });
		}
	}

	init_effort();
	for (int i = 0; i < arr.size(); ++i) {
		calc(arr[i]);
	}
	sort(arr.begin(), arr.end(), compare);

	Node result = arr.front();
	cout << result.q << result.w << ":" << result.e << result.r << "\n";

	return 0;
}