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

	int A, a, B, b, p;
	cin >> A >> a >> B >> b >> p;

	if (A < B) {
		swap(A, B);
		swap(a, b);
	}

	string result = "No";
	if (p >= A && a >= B) {
		result = "Yes";
	}
	else if (A + B <= p) {
		result = "Yes";
	}
	cout << result << "\n";

	return 0;
}