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


	vector<int>arr(5);
	arr[1] = 1;
	arr[4] = 2;
	string s;
	cin >> s;
	for (char c : s) {
		if (c == 'A') {
			swap(arr[1], arr[2]);
		}
		else if (c == 'B') {
			swap(arr[1], arr[3]);
		}
		else if (c == 'C') {
			swap(arr[1], arr[4]);
		}
		else if (c == 'D') {
			swap(arr[2], arr[3]);
		}
		else if (c == 'E') {
			swap(arr[2], arr[4]);
		}
		else if (c == 'F') {
			swap(arr[3], arr[4]);
		}
	}

	int small = 0;
	int big = 0;
	for (int i = 1; i <= 4; ++i) {
		if (arr[i] == 1) {
			small = i;
		}
		if (arr[i] == 2) {
			big = i;
		}
	}
	cout << small << "\n" << big << "\n";

	return 0;
}