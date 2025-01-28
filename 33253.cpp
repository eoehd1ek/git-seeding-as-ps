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
	string a, b;
	cin >> a >> b;
	vector<int> have(129);
	for (char c : a) {
		have[c] += 1;
	}

	vector<int> next(129);
	for (char c : b) {
		next[c] += 1;
	}

	int result = 0;
	for (int i = 'a'; i <= 'z'; ++i) {
		result += max(0, next[i] - have[i]);
	}
	cout << result << "\n";

	return 0;
}