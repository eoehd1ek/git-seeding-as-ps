#define	_CRT_SECURE_NO_WARNINGS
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


	int treats = 0;
	for (int i = 1; i <= 3; i++) {
		int treat_size;
		cin >> treat_size;
		treats += treat_size * i;
	}

	if (treats >= 10) {
		cout << "happy";
	}
	else {
		cout << "sad";
	}

	return 0;
}