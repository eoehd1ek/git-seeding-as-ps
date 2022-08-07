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


	int tc;
	cin >> tc;

	while (tc-- > 0) {
		int a, b, c, d;
		cin >> a >> b >> c >> d;

		int not_parall = b * c;
		int parall = a + (b * d);

		string result;
		if (not_parall == parall) {
			result = "does not matter";
		}
		else if (not_parall > parall) {
			result = "parallelize";
		}
		else if (not_parall < parall) {
			result = "do not parallelize";
		}
		cout << result << "\n";
	}

	return 0;
}