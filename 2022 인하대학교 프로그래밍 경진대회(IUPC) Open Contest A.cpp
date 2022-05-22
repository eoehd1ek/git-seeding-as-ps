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

	char c = s.back();
	int result = 0;
	if (c == 'r' || c == 's' || c == 'e' || c == 'f' || c == 'a' || c == 'q' || c == 't' || c == 'd' || c == 'w' || c == 'c' || c == 'z' || c == 'x' || c == 'v' || c == 'g') {
		result = 1;
	}
	else {
		result = 0;
	}

	cout << result << "\n";

	return 0;
}