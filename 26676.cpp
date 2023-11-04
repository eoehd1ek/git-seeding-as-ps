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


	int n;
	cin >> n;
	vector<int> arr(129);
	for (int i = 0; i < n; ++i) {
		int a;
		char b;
		cin >> a >> b;
		int num = a * 10 + b - 'A';
		arr[num] += 1;
	}

	string result = "TAK";
	for (int i = 1; i <= 4; ++i) {
		for (int j = 0; j < 3; ++j) {
			int num = i * 10 + j;
			if (arr[num] < 1) result = "NIE";
		}
	}
	for (int j = 0; j < 3; ++j) {
		int num = 50 + j;
		if (arr[num] < 2)result = "NIE";
	}
	cout << result << "\n";

	return 0;
}