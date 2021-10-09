#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n;
int result = INF;
vector<vector<int>> arr;
vector<bool>pick;

void calc() {
	vector<int> start(n);
	vector<int> link(n);

	int s = 0;
	int l = 0;
	for (int k = 0; k < pick.size(); k++) {
		if (pick[k]) {
			start[s++] = k;
		}
		else {
			link[l++] = k;
		}
	}

	int score_start = 0;
	for (int i = 0; i < s; i++) {
		for (int j = i + 1; j < s; j++) {
			score_start += arr[start[i]][start[j]] + arr[start[j]][start[i]];
		}
	}
	
	int score_link = 0;
	for (int i = 0; i < l; i++) {
		for (int j = i + 1; j < l; j++) {
			score_link += arr[link[i]][link[j]] + arr[link[j]][link[i]];
		}
	}
	
	result = min(result, abs(score_start - score_link));
}

void dfs(int depth) {
	if (depth == n){
		calc();
		return;
	}

	// 픽한 것
	pick[depth] = true;
	dfs(depth + 1);
	pick[depth] = false;

	// 안 픽한 것
	dfs(depth + 1);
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
	
	arr = vector<vector<int>>(n, vector<int>(n));
	pick = vector<bool>(n);
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> arr[i][j];
		}
	}

	dfs(0);

	cout << result;

	return 0;
}