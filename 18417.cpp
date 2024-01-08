#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


void print(const vector<vector<char>>& arr) {
	for (int i = 0; i < arr.size(); i++) {
		for (int j = 0; j < arr[i].size(); j++) {
			cout << arr[i][j] << " ";
		}
		cout << "\n";
	}
	cout << "\n";
}

void rotate(vector<vector<char>>& arr) {
	int n = arr.size();
	int back = arr[0].size() - 1;
	for (int i = 0; i < n / 2; i++) {
		for (int j = 0; j < (n - 1) - (2 * i); j++) {
			swap(arr[i][i + j], arr[i + j][back - i]);			// {0,0} {0,1}
			swap(arr[i][i + j], arr[back - i][back - i - j]);	// {0,0} {1,1}
			swap(arr[i][i + j], arr[back - i - j][i]);			// {0,0} {1,0}
		}
	}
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
	vector<vector<char>> a(n, vector<char>(n));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			cin >> a[i][j];
		}
	}

	vector<vector<char>> b(n, vector<char>(n));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			cin >> b[i][j];
		}
	}


	int result = 0;
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			result += (a[i][j] != b[i][j]);
		}
	}

	int current = 1;
	rotate(a);
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			current += (a[i][j] != b[i][j]);
		}
	}
	result = min(result, current);

	current = 2;
	rotate(a);
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			current += (a[i][j] != b[i][j]);
		}
	}
	result = min(result, current);

	current = 1;
	rotate(a);
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			current += (a[i][j] != b[i][j]);
		}
	}
	result = min(result, current);

	cout << result << "\n";

	return 0;
}