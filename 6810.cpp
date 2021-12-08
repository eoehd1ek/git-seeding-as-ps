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


	string s = "9780921418";

	for (int i = 0; i < 3; i++) {
		int n;
		cin >> n;
		s += n + '0';
	}

	int result = 0;
	for (int i = 0; i < s.size(); i++) {
		if (i % 2 == 0) {
			result += (s[i] - '0') * 1;
		}
		else {
			result += (s[i] - '0') * 3;
		}
	}

	cout << "The 1-3-sum is " << result;

	return 0;
}