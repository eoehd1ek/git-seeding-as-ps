#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int gcd(int a, int b) {
	if (b == 0) { return a; 
	}
	return gcd(b, a % b);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	

	int n, s;
	cin >> n >> s;

	vector<int> diff(n);
	for (int i = 0; i < n; i++) {
		int tmp;
		cin >> tmp;
		diff[i] = abs(s - tmp);
	}

	int result = diff[0];

	for (int i = 1; i < n; i++) {
		result = gcd(result, diff[i]);
	}

	cout << result;

	return 0;
}