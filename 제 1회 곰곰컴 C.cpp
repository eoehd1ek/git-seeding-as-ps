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


	int n;
	cin >> n;

	string s;
	cin >> s;

	int c_count = 0;
	int other_count = 1;
	for (char c : s) {
		if (c == 'C') {
			c_count++;
		}
		else {
			other_count++;
		}
	}

	int result = 0;
	result = ceil((double)c_count / other_count);

	cout << result << "\n";

	return 0;
}