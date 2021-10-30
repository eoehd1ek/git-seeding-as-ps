#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;

int n = 9;
int m = 7;
vector<int> result(m);
vector<int> arr;

void print() {
	for (int i : result) {
		cout << i << "\n";
	}
}

bool calc() {
	int sum = 0;
	for (int i : result) {
		sum += i;
	}
	return sum == 100;
}

bool dfs(int start, int depth) {
	if (depth == m) {
		return calc();
	}

	for (int i = start; i < n; i++) {
		result[depth] = arr[i];
		if (dfs(i + 1, depth + 1)) return true;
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

	
	// 난쟁이 키 입력
	arr = vector<int>(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	// 완전 탐색
	dfs(0, 0);
	print();

	return 0;
}