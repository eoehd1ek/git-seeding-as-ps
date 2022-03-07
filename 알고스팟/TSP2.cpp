#include <bits/stdc++.h>
using namespace std;
const double INF = 987654321;

int n;
vector<vector<double>> arr;
vector<vector<double>> dp;

double tsp(int current, int visited) {
	if(visited == (1 << n) - 1){	// 모두 방문한 경우
		return 0;
	}

	double& result = dp[current][visited];
	if (result > 0) return result;		// 첫 방문이 아닌 경우

	result = INF;
	for (int next = 0; next < n; next++) {
		if (visited & (1 << next) || arr[current][next] == 0) continue;
		double cost = arr[current][next] + tsp(next, visited + (1 << next));
		result = min(result, cost);
	}
	return result;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int tc;
	cin >> tc; 
	while (tc-- > 0) {
		cin >> n;

		arr = vector<vector<double>>(n, vector<double>(n));
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				cin >> arr[i][j];
			}
		}

		dp = vector<vector<double>>(n, vector<double>(1 << n));
		double result = INF;
		for (int i = 0; i < n; i++) {
			result = min(result, tsp(i, (1 << i)));
		}

		cout << fixed;
		cout.precision(8);
		cout << result<< "\n";
	}

	return 0;
}