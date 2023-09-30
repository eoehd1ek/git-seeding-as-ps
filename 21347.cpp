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
	getline(cin, a);
	getline(cin, b);

	int i = 0;
	int j = 0;
	set<char> result;
	while (i < a.size()) {
		if (a[i] != b[j]) {
			result.insert(b[j]);
			j += 1;
			continue;
		}
		i += 1;
		j += 1;
	}
	if (j != b.size()) {
		result.insert(b[j]);
	}

	for (char i : result) {
		cout << i;
	}
	cout << "\n";

	return 0;
}