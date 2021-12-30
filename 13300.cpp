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


	// 학생 수 n, 방 최대 인원 수 k
	int n, k;
	cin >> n >> k;

	vector<vector<int>> arr(2, vector<int>(7));
	for (int i = 0; i < n; i++) {
		int sex, year;
		cin >> sex >> year;
		arr[sex][year]++;
	}

	int result = 0;
	// 성별 0 ~ 1
	for (int i = 0; i < 2; i++) {
		// 학년 1 ~ 6
		for (int j = 1; j < 7; j++) {
			result += ceil((double)arr[i][j] / k);
		}
	}

	cout << result;

	return 0;
}