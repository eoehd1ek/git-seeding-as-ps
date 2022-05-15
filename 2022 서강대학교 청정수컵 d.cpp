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


	int len;
	cin >> len;

	string a, b;
	cin >> a >> b;

	bool is_able = true;

	// 조건 1
	vector<int> a_count(40);
	for (char c : a) {
		a_count[c - 'a']++;
	}
	vector<int> b_count(40);
	for (char c : b) {
		b_count[c - 'a']++;
	}
	for (int i = 0; i < 26; i++) {
		if (a_count[i] != b_count[i]) {
			is_able = false;
		}
	}

	// 조건 2
	if (a.front() != b.front() || a.back() != b.back()) {
		is_able = false;
	}

	// 조건 3
	string new_a;
	for (char c : a) {
		if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')continue;
		new_a.push_back(c);
	}
	string new_b;
	for (char c : b) {
		if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')continue;
		new_b.push_back(c);
	}
	if (new_a != new_b) {
		is_able = false;
	}

	if (is_able) {
		cout << "YES\n";
	}
	else {
		cout << "NO\n";
	}

	return 0;
}