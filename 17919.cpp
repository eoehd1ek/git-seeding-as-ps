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
	getline(cin, s);
	stringstream ss(s);
	string token;

	int word_count = 0;
	int ae_count = 0;
	while (getline(ss, token, ' ')) {
		if (token.empty()) continue;

		word_count += 1;
		if (token.find("ae") != token.npos) {
			ae_count += 1;
		}
	}

	if (10 * word_count <= 25 * ae_count) {
		cout << "dae ae ju traeligt va";
	}
	else {
		cout << "haer talar vi rikssvenska";
	}cout << "\n";

	return 0;
}