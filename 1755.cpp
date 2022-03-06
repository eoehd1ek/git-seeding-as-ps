#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<string>table{
"zero ",
"one ",
"two ",
"three ",
"four ",
"five ",
"six ",
"seven ",
"eight ",
"nine "
};

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, m;
	cin >> n >> m;

	vector<pair<string, int>> arr;
	for (int i = n; i <= m; i++) {
		string num_to_string;
		if (i >= 10) {
			num_to_string = table[i / 10] + table[i % 10];
		}
		else {
			num_to_string = table[i % 10];
		}
		arr.push_back({ num_to_string, i });
	}

	sort(arr.begin(), arr.end());

	int line_count = 0;
	for (const auto& p : arr) {
		cout << p.second << " ";
		line_count++;
		if (line_count == 10) {
			cout << "\n";
			line_count = 0;
		}
	}

	return 0;
}