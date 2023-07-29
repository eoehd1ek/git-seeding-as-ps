#define _CRT_SECURE_NO_WARNINGS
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


	vector<string> arr(5);
	for (int i = 0; i < 5; ++i) {
		cin >> arr[i];
	}

	vector<string> result(5, string(arr[0].size(), ' '));
	for (int j = 0; j < arr[0].size(); ++j) {
		if (arr[2][j] == 'm') {
			result[0][j] = 'o';
			result[1][j] = 'w';
			result[2][j] = 'l';
			result[3][j] = 'n';
			result[4][j] = '.';
		}
		else if (arr[2][j] == 'l') {
			result[0][j] = '.';
			result[1][j] = 'o';
			result[2][j] = 'm';
			result[3][j] = 'l';
			result[4][j] = 'n';
		}
		else if (arr[2][j] == 'o') {
			result[0][j] = '.';
			result[1][j] = '.';
			result[2][j] = 'o';
			result[3][j] = 'L';
			result[4][j] = 'n';
		}
	}

	for (int i = 0; i < 5; ++i) {
		cout << result[i] << "\n";
	}

	return 0;
}