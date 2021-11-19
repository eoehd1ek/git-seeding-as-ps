#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 1'000'000;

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

	vector<ll> result(LIMIT + 1, 1);
	for (int i = 2; i <= LIMIT; i++) {
		for (int j = 1; i * j <= LIMIT; j++) {
			result[i * j] += i;
		}
	}
	for (int i = 2; i <= LIMIT; i++) {
		result[i] += result[i - 1];
	}

	while (tc-- > 0) {
		int n;
		cin >> n;
		cout << result[n] << "\n";
	}

	return 0;
}