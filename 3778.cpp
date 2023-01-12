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


	int tc;
	cin >> tc;
	cin.ignore();
	for (int current_tc = 1; current_tc <= tc; current_tc++) {
		string a;
		getline(cin, a);
		string b;
		getline(cin, b);

		vector<int> a_arr(129);
		for (char c : a) {
			a_arr[c]++;
		}
		vector<int> b_arr(129);
		for (char c : b) {
			b_arr[c]++;
		}

		int result = 0;
		for (int i = 0; i < 129; i++) {
			result += abs(a_arr[i] - b_arr[i]);
		}
		cout << "Case #" << current_tc << ": " << result << "\n";
	}

	return 0;
}