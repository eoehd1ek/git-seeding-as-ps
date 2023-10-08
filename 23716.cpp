#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int get_diff(char a, char b) {
	a -= 'a';
	b -= 'a';

	return min((a - b + 26) % 26, abs(b - a + 26) % 26);
}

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
	for (int current_tc = 1; current_tc <= tc; ++current_tc) {
		string a, b;
		cin >> a >> b;
		int result = 0;
		for (char c : a) {
			int x = 26;
			for (char d : b) {
				x = min(x, get_diff(c, d));
			}
			result += x;
		}
		cout << "Case #" << current_tc << ": " << result << "\n";
	}

	return 0;
}