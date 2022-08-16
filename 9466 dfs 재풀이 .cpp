#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 100'001;
int arr[LIMIT];
bool visited[LIMIT];
bool checked[LIMIT];
bool paired[LIMIT];

void init(int size) {
	memset(paired, 0, size + 1);
	memset(checked, 0, size + 1);
}

int dfs(int i) {
	if (visited[i]) {
		return i;
	}
	if (checked[i]) {
		return -1;
	}

	visited[i] = true;
	checked[i] = true;

	int next = arr[i];
	int end = dfs(next);
	visited[i] = false;

	if (end == -1) {
		return -1;
	}
	else if (end == i) {
		paired[i] = true;
		return -1;
	}
	else {
		paired[i] = true;
		return end;
	}
}

int get_result(int size) {
	int result = 0;
	for (int i = 1; i <= size; i++) {
		result += !paired[i];
	}
	return result;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int tc;
	cin >> tc;

	while (tc-- > 0) {
		int n;
		cin >> n;

		init(n);
		for (int i = 1; i <= n; i++) {
			cin >> arr[i];
		}

		for (int i = 1; i <= n; i++) {
			if (!checked[i]) {
				dfs(i);
			}
		}

		int result = get_result(n);
		cout << result << "\n";
	}

	return 0;
}