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


	const int MOD = 1'000'000;

	// 총 지각 2번, 결석 세번 연속
	vector<vector<vector<int>>> arr(1002, vector<vector<int>>(3, vector<int>(4)));

	// 첫 번째 인덱스 날짜
	// 두 번째 인덱스 지각 회수
	// 세 번째 인덱스 결석 연속 횟수
	arr[1][0][0] = 1;		// 출석
	arr[1][1][0] = 1;		// 지각
	arr[1][0][1] = 1;		// 결석

	for (int i = 2; i <= 1000; i++) {
		// 출석
		arr[i][0][0] += arr[i - 1][0][0];
		arr[i][0][0] += arr[i - 1][0][1];
		arr[i][0][0] += arr[i - 1][0][2];
		arr[i][1][0] += arr[i - 1][1][0];
		arr[i][1][0] += arr[i - 1][1][1];
		arr[i][1][0] += arr[i - 1][1][2];


		// 지각
		arr[i][1][0] += arr[i - 1][0][0];
		arr[i][1][0] += arr[i - 1][0][1];
		arr[i][1][0] += arr[i - 1][0][2];


		// 결석
		arr[i][0][1] += arr[i - 1][0][0];
		arr[i][0][2] += arr[i - 1][0][1];
		arr[i][1][1] += arr[i - 1][1][0];
		arr[i][1][2] += arr[i - 1][1][1];


		// MOD
		arr[i][0][0] %= MOD;
		arr[i][0][1] %= MOD;
		arr[i][0][2] %= MOD;
		arr[i][1][0] %= MOD;
		arr[i][1][1] %= MOD;
		arr[i][1][2] %= MOD;
	}

	int n;
	cin >> n;

	int result = 0;
	result += arr[n][0][0];
	result += arr[n][0][1];
	result += arr[n][0][2];
	result += arr[n][1][0];
	result += arr[n][1][1];
	result += arr[n][1][2];

	result %= MOD;

	cout << result;

	return 0;
}