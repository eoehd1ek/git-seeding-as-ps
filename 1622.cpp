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


	string a, b;
	while (getline(cin, a) && getline(cin, b)) {
		vector<int> a_arr(26);
		for (char c : a) {
			a_arr[c - 'a']++;
		}

		vector<int> b_arr(26);
		for (char c : b) {
			b_arr[c - 'a']++;
		}

		for (int i = 0; i < 26; i++) {
			for (int j = 0; j < min(a_arr[i], b_arr[i]); j++) {
				cout << (char)('a' + i);
			}
		}
		cout << "\n";
	}

	return 0;
}