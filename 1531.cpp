#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	// 1~100, 1~100
	// 중접된 종이의 수를 저장함
	vector<vector<int>> arr(101, vector<int>(101));

	int n, m;
	cin >> n >> m;

	// 종이 가리기 작업
	for (int i = 0; i < n; i++) {
		int start_i, start_j, end_i, end_j;
		cin >> start_i >> start_j >> end_i >> end_j;

		for (int i = start_i; i <= end_i; i++) {
			for (int j = start_j; j <= end_j; j++) {
				arr[i][j] ++;
			}
		}
	}

	int visible_pic = 0;
	for (int i = 1; i <= 100; i++) {
		for (int j = 1; j <= 100; j++) {
			if (arr[i][j] <= m) {
				visible_pic++;
			}
		}
	}

	cout << (100 * 100) - visible_pic;

	return 0;
}