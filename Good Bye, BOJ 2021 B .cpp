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
		ull n;
		cin >> n;

		int flag = n % 9;
		bool is_able = false;
		if (flag == 2 || flag == 5 || flag == 8 || flag == 0) {
			is_able = true;
		}

		cout << (is_able ? "TAK" : "NIE") << "\n";
	}

	return 0;
}