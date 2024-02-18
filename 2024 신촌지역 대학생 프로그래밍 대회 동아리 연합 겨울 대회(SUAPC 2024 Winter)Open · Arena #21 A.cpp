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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int ta, tb, va, vb;
		cin >> ta >> tb >> va >> vb;

		int b_time = tb * vb;
		int left_a_amount = max(0, va - (b_time / ta));
		int result = b_time + ((left_a_amount / 2) * ta);
		if (left_a_amount % 2 == 1) {
			result += ta - (b_time % ta);
		}
		cout << result << "\n";
	}

	return 0;
}