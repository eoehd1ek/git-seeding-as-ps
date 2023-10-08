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
	vector<bool> visited(8);
	cout << n << " ";
	n -= 1;
	visited[n] = true;
	string is_reject;
	int visited_cnt = 1;
	while (true) {
		string s;
		cin >> s;
		if (s == "#") break;

		if (s[0] == 'A') {
			n = (n - (s[1] - '0') + 8) % 8;
			if (visited[n]) {
				is_reject = "reject";
			}
		}
		else {
			n = (n + (s[1] - '0')) % 8;
			if (visited[n]) {
				is_reject = "reject";
			}
		}
		cout << n + 1 << " ";
		visited[n] = true;
		visited_cnt += 1;
	}
	if (visited_cnt < 5) is_reject = "reject";
	cout << is_reject << "\n";

	return 0;
}