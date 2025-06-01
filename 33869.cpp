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


	string a, b;
	cin >> a >> b;

	vector<bool> visited(129);
	vector<char> next(129);
	int index = 'A';
	for (char c : a) {
		if (visited[c]) continue;

		visited[c] = true;
		next[index] = c;
		index += 1;
	}

	for (char i = 'A'; i <= 'z'; ++i) {
		if (!visited[i]) {
			next[index] = i;
			index += 1;
		}
	}

	string result;
	for (char c : b) {
		result += next[c];
	}
	cout << result << "\n";

	return 0;
}