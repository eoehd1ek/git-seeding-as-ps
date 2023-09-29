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


	while (true) {
		string a, b, c;
		cin >> a;
		if (a == "#") break;
		cin >> b >> c;
		set<char> st;
		for (int i = 0; i < b.size() - 1; ++i) {
			if (b[i] == b[i + 1]) {
				st.insert(b[i]);
			}
		}
		bool is_printed = false;
		for (auto i : st) {
			if (is_printed) {
				cout << "and ";
			}
			cout << i << " " << i << " glued ";
			is_printed = true;
		}
		if (is_printed) {
			cout << "\n";
		}
	}

	return 0;
}