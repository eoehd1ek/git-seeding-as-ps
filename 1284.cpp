#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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

	vector<int> table{ 4,2,3,3,3,3,3,3,3,3 };

	while (true) {
		string s;
		cin >> s;
		if (s == "0") break;

		int result = 0;
		for (int i = 0; i < s.size(); i++) {
			result += table[s[i] - '0'] + 1;
		}
		result++;

		cout << result << "\n";
	}

	return 0;
}