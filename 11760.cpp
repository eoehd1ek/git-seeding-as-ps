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
	string a, b;
	cin >> n >> a >> b;

	vector<bool> is_match(100);
	vector<int> a_cnt(129);
	vector<int> b_cnt(129);
	for (int i = 0; i < n; ++i) {
		if (a[i] == b[i]) {
			is_match[i] = true;
		}
		else {
			a_cnt[a[i]] += 1;
			b_cnt[b[i]] += 1;
		}
	}

	int r = accumulate(is_match.begin(), is_match.end(), 0);
	int s = 0;
	for (int i = 0; i < 129; ++i) {
		s += min(a_cnt[i], b_cnt[i]);
	}
	cout << r << " " << s << "\n";

	return 0;
}