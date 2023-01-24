#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 100'000;
const int GRADE = 5;
int dp[LIMIT][6];
bool arr[LIMIT][6];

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
		int a, b;
		cin >> a >> b;
		arr[i][a] = true;
		arr[i][b] = true;
	}

	int result_count = 0;
	int result_grade = 0;
	for (int i = GRADE; i >= 1; i--) {
		if (arr[0][i]) {
			dp[0][i] = 1;
			result_count = 1;
			result_grade = i;
		}
	}

	for (int i = 1; i < n; i++) {
		for (int grade = GRADE; grade >= 1; grade--) {
			if (arr[i][grade]) {
				dp[i][grade] = dp[i - 1][grade] + 1;
				if (dp[i][grade] > result_count) {
					result_count = dp[i][grade];
					result_grade = grade;
				}
				else if (dp[i][grade] == result_count && grade < result_grade) {
					result_grade = grade;
				}
			}
			else {
				dp[i][grade] = 0;
			}
		}
	}

	cout << result_count << " " << result_grade << "\n";

	return 0;
}