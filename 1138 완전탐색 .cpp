#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n;
vector<int> pick;
vector<int> rule;
vector<bool> visited(11);

void print() {
	for (int i : pick) {
		cout << i << " ";
	}
}

bool is_stable() {
	for (int i = 0; i < n; i++) {
		int bigger = 0;
		for (int j = 0; j < i; j++) {
			if (pick[j] > pick[i]) bigger++;
		}
		if (bigger != rule[pick[i]]) return false;
	}
	return true;
}

bool dfs(int depth) {
	if (depth == n) {
		if (is_stable()) {
			print();
			return true;
		}
		else {
			return false;
		}
	}

	for (int i = 1; i <= n; i++) {
		if (!visited[i]) {
			visited[i] = true;
			pick[depth] = i;
			if (dfs(depth + 1)) return true;
			visited[i] = false;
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


	cin >> n;	// 사람 수

	// 앞 사람 수 입력
	rule = vector<int>(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> rule[i];
	}

	// 수열을 저장할 배열 생성
	pick = vector<int>(n);
	dfs(0);

	return 0;
}