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


	string need = "BRONZESILVER";
	vector<int> need_arr(129);
	for (char c : need) {
		need_arr[c] += 1;
	}

	int n;
	cin >> n;
	string s;
	cin >> s;

	vector<int> arr(129);
	for (char c : s) {
		arr[c] += 1;
	}

	int result = INF;
	for (int i = 'A'; i <= 'Z'; ++i) {
		if (need_arr[i] == 0) continue;
		result = min(result, arr[i] / need_arr[i]);
	}
	cout << result << "\n";

	return 0;
}