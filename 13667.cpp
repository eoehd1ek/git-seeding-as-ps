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


	const string result = "*ABCDE*";

	while (true) {
		int tc;
		cin >> tc;
		if (tc == 0) break;
		while (tc-- > 0) {
			int result_index = 0;
			for (int i = 1; i <= 5; ++i) {
				int n;
				cin >> n;
				if (n <= 127) {
					if (result_index != 0) result_index = 6;
					else result_index = i;
				}
			}
			cout << result[result_index] << "\n";
		}
	}

	return 0;
}