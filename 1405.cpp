#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


const int AMOUNT = 4;
const int SIZE = 40;
int n;
double result = 1;
vector<double> procent(AMOUNT);
vector<pair<int ,int>> xy{
	{0, 1},
	{0, -1},
	{1, 0},
	{-1, 0}
};
vector<vector<bool>> arr(SIZE, vector<bool>(SIZE));

void dfs(int depth, int i, int j, double pro) {
	if (arr[i][j]) {
		result -= pro;
		return;
	}

	if (depth == n) return;

	arr[i][j] = true;
	for (int k = 0; k < procent.size(); k++) {
		int next_i = i + xy[k].first;
		int next_j = j + xy[k].second;
		dfs(depth + 1, next_i, next_j, pro * procent[k]);
	}
	arr[i][j] = false;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	cin >> n;

	for(int i = 0 ; i < procent.size(); i++) {
		int pro;
		cin >> pro;
		procent[i] = pro / (double)100;
	}

	dfs(0, 20, 20, 1);

	cout.precision(11);
	cout << result;

	return 0;
}