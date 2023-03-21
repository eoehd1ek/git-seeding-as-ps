#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 51;
int n, m;
char arr[LIMIT][LIMIT];
vector<int> result(5);

int check(int i, int j) {
	int result = 0;
	for (int x = i; x < i + 2; ++x) {
		for (int y = j; y < j + 2; ++y) {
			if (arr[x][y] == '#') {
				return -1;
			}
			if (arr[x][y] == 'X') {
				result += 1;
			}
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

	
	cin >> n >> m;
	for (int i = 0;i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			cin >> arr[i][j];
		}
	}
	
	for (int i =0; i < n - 1; ++i) {
		for (int j = 0; j < m - 1; ++j) {
			int ret = check(i, j);
			if (ret == -1) continue;
			result[ret] +=1;
		}
	}
	
	for(int i = 0; i < result.size(); ++i){
		cout<< result[i]<< "\n";
	}
	
	return 0;
}