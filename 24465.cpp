#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int get_constellation(int m, int d) {
	if (m == 1) {
		if (d < 20) return 12;
		else return 1;
	}
	else if (m == 2) {
		if (d < 19) return 1;
		else return 2;
	}
	else if (m == 3) {
		if (d < 21) return 2;
		else return 3;
	}
	else if (m == 4) {
		if (d < 20) return 3;
		else return 4;
	}
	else if (m == 5) {
		if (d < 21) return 4;
		else return 5;
	}
	else if (m == 6) {
		if (d < 22) return 5;
		else return 6;
	}
	else if (m == 7) {
		if (d < 23) return 6;
		else return 7;
	}
	else if (m == 8) {
		if (d < 23) return 7;
		else return 8;
	}
	else if (m == 9) {
		if (d < 23) return 8;
		else return 9;
	}
	else if (m == 10) {
		if (d < 23) return 9;
		else return 10;
	}
	else if (m == 11) {
		if (d < 23) return 10;
		else return 11;
	}
	else { // if (m == 12)
		if (d < 22) return 11;
		else return 12;
	}
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	const int MEMBERS = 7;
	vector<bool> aloha_constellation(13);
	for (int i = 0; i < MEMBERS; i++) {
		int m, d;
		cin >> m >> d;

		int member_constellation = get_constellation(m, d);
		aloha_constellation[member_constellation] = true;
	}

	int n;
	cin >> n;

	vector<pair<int, int>> result;
	for (int i = 0; i < n; i++) {
		int m, d;
		cin >> m >> d;

		int constellation = get_constellation(m, d);
		if (!aloha_constellation[constellation]) {
			result.push_back({ m, d });
		}
	}

	if (result.empty()) {
		cout << "ALL FAILED\n";
	}
	else {
		sort(result.begin(), result.end());
		for (const pair<int, int>p : result) {
			cout << p.first << " " << p.second << "\n";
		}
	}

	return 0;
}