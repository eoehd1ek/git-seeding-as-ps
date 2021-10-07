#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n;
const int pick = 6;
vector<int> arr;
vector<int> result;

void print() {
	for (int i : result) {
		cout << i << " ";
	}
	cout << "\n";
}

void dfs(int start_i, int depth) {
	if (depth == pick) {
		print();
		return;
	}

	for (int i = start_i; i < n; i++) {
		result[depth] = arr[i];
		dfs(i + 1, depth + 1);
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


	while (true) {
		cin >> n;
		if (n == 0) break;

		arr = vector<int>(n);
		for (int i = 0; i < n; i++) {
			cin >> arr[i];
		}
		sort(arr.begin(), arr.end());

		result = vector<int>(pick);
		dfs(0, 0);

		cout << "\n";
	}

	return 0;
}