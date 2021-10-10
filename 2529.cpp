#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n;		// 부등호 개수
vector<char> sign;
vector<int> candidate;
vector<int> arr{ 0,1,2,3,4,5,6,7,8,9 };
vector<bool> visited(arr.size());
vector<vector<int>> result;

bool is_stable(int array_size) {
	for (int i = 0; i < array_size - 1; i++) {
		if (sign[i] == '<') {
			if (!(candidate[i] < candidate[i + 1])) {
				return false;
			}
		}
		else {		// '>'
			if (!(candidate[i] > candidate[i + 1])) {
				return false;
			}
		}
	}
	return true;
}

void dfs(int depth) {
	if (!is_stable(depth)) {
		return;
	}
	if (depth == n + 1) {
		vector<int> push(candidate);
		result.push_back(push);
		return;
	}

	for (int i = 0; i < arr.size(); i++) {
		if (!visited[i]) {
			visited[i] = true;
			candidate[depth] = arr[i];
			dfs(depth + 1);
			visited[i] = false;
		}
	}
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

	sign = vector<char>(n);
	candidate = vector<int>(n + 1);
	for (int i = 0; i < n; i++) {
		cin >> sign[i];
	}

	dfs(0);

	for (int i : result.back()) {
		cout << i;
	}
	cout << "\n";
	for (int i : result.front()) {
		cout << i;
	}

	return 0;
}