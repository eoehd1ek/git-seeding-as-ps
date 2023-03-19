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


	int n;
	cin >> n;

	int result = 0;
	int r_score = 0;
	int r_count = INF;
	int r_time = INF;
	for (int i = 1; i <= n; ++i) {
		int a, b, c;
		cin >> a >> b >> c;
		if (r_score < a) {
			result = i;
			r_score = a;
			r_count = b;
			r_time = c;
		}
		else if (r_score == a) {
			if (r_count > b) {
				result = i;
				r_score = a;
				r_count = b;
				r_time = c;
			}
			else if (r_count == b) {
				if (r_time > c) {
					result = i;
					r_score = a;
					r_count = b;
					r_time = c;
				}
			}
		}
	}
	cout << result << "\n";

	return 0;
}