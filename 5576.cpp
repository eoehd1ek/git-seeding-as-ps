#define	_CRT_SECURE_NO_WARNINGS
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

	const int n = 10;

	vector<int> w(n);
	for (int i = 0; i < n; i++) {
		cin >> w[i];
	}

	sort(w.begin(), w.end(), greater<>());
	int w_score = 0;
	for (int i = 0; i < 3; i++) {
		w_score += w[i];
	}

	vector<int> k(n);
	for (int i = 0; i < n; i++) {
		cin >> k[i];
	}

	sort(k.begin(), k.end(), greater<>());
	int k_score = 0;
	for (int i = 0; i < 3; i++) {
		k_score += k[i];
	}

	cout << w_score << " " << k_score;

	return 0;
}