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


	string s;
	cin >> s;

	bool is_ujin = false;
	for (int i = 1; i < s.size(); i++) {
		int front = 1;
		for (int j = 0; j < i; j++) {
			front *= s[j] - '0';
		}

		int back = 1;
		for (int j = i; j < s.size(); j++) {
			back *= s[j] - '0';
		}
		if (front == back) {
			is_ujin = true;
			break;
		}
	}

	if (is_ujin) {
		cout << "YES" << "\n";
	}
	else {
		cout << "NO" << "\n";
	}

	return 0;
}