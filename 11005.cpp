#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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


	int n, b;
	cin >> n >> b;

	string result;
	while (n != 0) {
		char append_value;
		int mod = n % b;
		n /= b;

		if (mod > 9) {
			append_value = (mod - 10) + 'A';
		}
		else {
			append_value = mod + '0';
		}
		result.push_back(append_value);
	}

	reverse(result.begin(), result.end());

	cout << result;

	return 0;
}