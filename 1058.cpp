#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


char arr[51][51];
bool visited[51];

int get_visited(int except, int n) {
	int result = 0;
	for (int i = 0; i < n; i++) {
		if (i == except) continue;
		if (visited[i]) {
			result++;
		}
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


	int n;
	cin >> n;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> arr[i][j];
		}
	}

	int result = 0;
	// 시작점 i
	for (int i = 0; i < n; i++) {
		int current_firend = 0;
		memset(visited, 0, sizeof(visited));

		// 경유지 k
		for (int k = 0; k < n; k++) {

			// 도착지 j
			for (int j = 0; j < n; j++) {
				if (arr[i][j] == 'Y' || (arr[i][k] == 'Y' && arr[k][j] == 'Y')) {
					visited[j] = true;
				}
			}
		}
		result = max(result, get_visited(i, n));
	}

	cout << result << "\n";

	return 0;
}