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
	string s;
	cin >> s;
	vector<int> arr(129);
	for (char c : s) {
		arr[c] += 1;
	}

	int max_char = 0;
	int max_cnt = 0;
	for (int i = 0; i < arr.size(); ++i) {
		if (arr[i] > max_cnt) {
			max_cnt = arr[i];
			max_char = i;
		}
	}

	cout << (char)max_char << " " << max_cnt << "\n";

	return 0;
}