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
	for (int current_tc = 1; current_tc <= tc; ++current_tc) {
		int n;
		cin >> n;
		int s, f;
		cin >> s >> f;
		int result = 0;
		for (int i = 0; i < n; ++i) {
			int a, b, c;
			cin >> a >> b >> c;
			int start = max(s, a);
			int end = min(f, b);
			int time = max(0, end - start + 1);
			result += time * c;
		}
		cout << "Data Set " << current_tc << ":\n";
		cout << result << "\n\n";
	}

	return 0;
}