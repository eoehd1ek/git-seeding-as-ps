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
	bool is_not_print = true;
	string prev;
	for (int i = 0; i < n; ++i) {
		string s;
		cin >> s;

		if (s == "Present!") {
			prev = "";
		}
		else {
			if (!prev.empty()) {
				cout << prev << "\n";
				is_not_print = false;
			}
			prev = s;
		}
	}
	if (!prev.empty()) {
		cout << prev << "\n";
		is_not_print = false;
	}
	if (is_not_print) {
		cout << "No Absences" << "\n";
	}

	return 0;
}