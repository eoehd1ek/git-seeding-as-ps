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


	int a, b, c, d;
	cin >> a >> b >> c >> d;

	int p, m, n;
	cin >> p >> m >> n;

	int p_result = 0;
	if (p % (a + b) > 0 && p % (a + b) <= a) {
		p_result++;
	}
	if (p % (c + d) > 0 && p % (c + d) <= c) {
		p_result++;
	}
	cout << p_result << "\n";

	int m_result = 0;
	if (m % (a + b) > 0 && m % (a + b) <= a) {
		m_result++;
	}
	if (m % (c + d) > 0 && m % (c + d) <= c) {
		m_result++;
	}
	cout << m_result << "\n";

	int n_result = 0;
	if (n % (a + b) > 0 && n % (a + b) <= a) {
		n_result++;
	}
	if (n % (c + d) > 0 && n % (c + d) <= c) {
		n_result++;
	}
	cout << n_result << "\n";

	return 0;
}