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
	priority_queue<double, vector<double>, greater<double>>q;
	for (int i = 0; i < n; ++i) {
		double x;
		cin >> x;
		q.push(x);
	}
	while (q.size() >= 2) {
		double a = q.top();
		q.pop();
		double b = q.top();
		q.pop();
		double c = (a + b) / 2;
		q.push(c);
	}
	double result = q.top();
	cout.precision(9);
	cout << fixed;
	cout << result << "\n";

	return 0;
}