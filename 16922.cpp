#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
#include <unordered_set>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n;
int result = 0;
vector<int> arr{ 1,5,10,50 };
unordered_set<int> visited;

// 중복 조합
void dfs(int start_i, int depth, int sum) {
	if (depth == n) {
		if (visited.find(sum) == visited.end()) {
			result++;
			visited.insert(sum);
		}
		return;
	}

	for (int i = start_i; i < arr.size(); i++) {
		dfs(i, depth + 1, sum + arr[i]);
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

	dfs(0, 0, 0);

	cout << result;

	return 0;
}