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

	const int LIMIT = 1'000'000;
	vector<int> posi(LIMIT + 1);
	vector<int> nega(LIMIT + 1);
	for (int i = 0; i < n; i++) {
		int num;
		cin >> num;

		if (num < 0) { // -100만 ~ -1
			nega[-num]++;
		}
		else {	// 0 ~ 100만
			posi[num]++;
		}
	}

	for (int i = LIMIT; i > 0; i--) {
		for (int j = 0; j < nega[i]; j++) {
			cout << -i << "\n";
		}
	}

	for (int i = 0; i <= LIMIT; i++) {
		for (int j = 0; j < posi[i]; j++) {
			cout << i << "\n";
		}
	}

	return 0;
}