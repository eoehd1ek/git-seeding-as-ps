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


	while (true) {
		string n;
		cin >> n;
		if (n == "0") break;

		int i = 1;
		ll result = 0;
		for (int index = n.size() - 1; index >= 0; index--) {
			result += (n[index] - '0') * ((1 << i) - 1);
			i++;
		}
		cout << result << "\n";
	}

	return 0;
}