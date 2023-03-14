#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


const int LIMIT = 1024;
int arr[LIMIT+1][LIMIT+1];
int sum[LIMIT+1][LIMIT+1];

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	
	int n, m;
	cin >> n >> m;
	for(int i = 1 ; i <= n; ++i) {
		for(int j = 1 ; j <= n; ++j) {
			cin >> arr[i][j];
		}
	}	
	
	for(int i =1; i <= n; ++i) {
		for(int j = 1; j <= n; ++j) {
			sum[i][j] = sum[i-1][j] + sum[i][j-1] - sum[i-1][j-1] + arr[i][j];
		}
	}
	
	for(int i = 0 ; i < m; ++i) {
		int si, sj, ei, ej;
		cin >> si >> sj >> ei >> ej;
		
		int result = sum[ei][ej] - sum[si - 1][ej] - sum[ei][sj - 1] + sum[si - 1][sj - 1];
		cout << result << "\n";
	}	
	
	return 0;
}