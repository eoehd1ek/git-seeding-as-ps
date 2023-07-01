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


	char target;
	int n;
	cin >> target >> n;
	vector<bool> visited(129);
	visited[target] = true;
	int result = 1;
	for (int i = 0; i < n; ++i) {
		char a, b;
		cin >> a >> b;
		if (b == target) {
			result += !visited[a];
			visited[target] = true;
			target = a;
		}
	}
	cout << target << "\n" << result << "\n";

	return 0;
}