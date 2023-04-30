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


	string s;
	int quest = 0;
	getline(cin, s);
	while (getline(cin, s)) {
		if (s == "문제") {
			quest += 1;
		}
		else if (s == "고무오리") {
			if (quest <= 0) {
				quest += 2;
			}
			else {
				quest -= 1;
			}
		}
	}

	if (quest == 0) {
		cout << "고무오리야 사랑해\n";
	}
	else {
		cout << "힝구\n";
	}

	return 0;
}