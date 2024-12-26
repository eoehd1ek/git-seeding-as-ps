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

	int result = -1;
	vector<int> cnt(129);
	for (int i = 0; i < n - 1; ++i) {
		char c = s[i];
		cnt[c] += 1;
		arr[c] -= 1;

		if (arr['L'] != cnt['L'] && arr['O'] != cnt['O']) {
			result = i + 1;
			break;
		}
	}

	cout << result << "\n";

	return 0;
}