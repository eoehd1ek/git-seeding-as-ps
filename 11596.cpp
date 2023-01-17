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


	const int n = 3;
	vector<int> a1(n);
	for (int i = 0; i < n; i++) {
		cin >> a1[i];
	}
	sort(a1.begin(), a1.end());

	vector<int> a2(n);
	for (int i = 0; i < n; i++) {
		cin >> a2[i];
	}
	sort(a2.begin(), a2.end());

	bool is_able = true;
	if (a1[0] * a1[0] + a1[1] * a1[1] == a1[2] * a1[2]) {
		for (int i = 0; i < n; i++) {
			if (a1[i] != a2[i]) {
				is_able = false;
			}
		}
	}
	else {
		is_able = false;
	}

	if (is_able) {
		cout << "YES";
	}
	else {
		cout << "NO";
	}
	cout << "\n";

	return 0;
}