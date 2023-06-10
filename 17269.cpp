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


	vector<int> t(129);
	t['A'] = 3;
	t['B'] = 2;
	t['C'] = 1;
	t['D'] = 2;
	t['E'] = 4;
	t['F'] = 3;
	t['G'] = 1;
	t['H'] = 3;
	t['I'] = 1;
	t['J'] = 1;
	t['K'] = 3;
	t['L'] = 1;
	t['M'] = 3;
	t['N'] = 2;
	t['O'] = 1;
	t['P'] = 2;
	t['Q'] = 2;
	t['R'] = 2;
	t['S'] = 1;
	t['T'] = 2;
	t['U'] = 1;
	t['V'] = 1;
	t['W'] = 1;
	t['X'] = 2;
	t['Y'] = 2;
	t['Z'] = 1;

	int n, m;
	cin >> n >> m;

	string a, b;
	cin >> a >> b;

	vector<int> result;
	for (int i = 0; i < min(a.size(), b.size()); ++i) {
		result.push_back(t[a[i]]);
		result.push_back(t[b[i]]);
	}
	for (int i = min(a.size(), b.size()); i < a.size(); ++i) {
		result.push_back(t[a[i]]);
	}
	for (int i = min(a.size(), b.size()); i < b.size(); ++i) {
		result.push_back(t[b[i]]);
	}

	while (result.size() > 2) {
		vector<int> next;
		for (int i = 0; i < result.size() - 1; ++i) {
			next.push_back((result[i] + result[i + 1]) % 10);
		}
		result = next;
	}

	for (int i = 0; i < result.size(); ++i) {
		if (i == 0 && result[i] == 0) continue;
		cout << result[i];
	}
	cout << "%\n";

	return 0;
}