#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int limit, length, n;
int result = 0;
vector<int> arr;

void dfs(int value, int depth) {
	if (depth > length || value > limit) return;
	
	result = max(result, value);

	for (int i = 0; i < n; i++) {
		dfs(value * 10 + arr[i], depth + 1);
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


	cin >> limit >> n;
	length = to_string(limit).length();		// 제한 숫자 길이 저장

	arr = vector<int>(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	dfs(0, 0);

	cout << result;

	return 0;
}