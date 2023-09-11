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


	vector<vector<string>> arr(129, vector<string>(5));
	arr['A'] = {
	"***",
	"*.*",
	"***",
	"*.*",
	"*.*",
	};
	arr['B'] = {
	"***",
	"*.*",
	"***",
	"*.*",
	"***",
	};
	arr['C'] = {
	"***",
	"*..",
	"*..",
	"*..",
	"***",
	};
	arr['D'] = {
	"***",
	"*.*",
	"*.*",
	"*.*",
	"***",
	};
	arr['E'] = {
	"***",
	"*..",
	"***",
	"*..",
	"***",
	};

	int n;
	cin >> n;
	string s;
	cin >> s;

	vector<string> result(5);
	for (char c : s) {
		for (int i = 0; i < 5; ++i) {
			result[i] += arr[c][i];
		}
	}

	for (int i = 0; i < 5; ++i) {
		cout << result[i] << "\n";
	}

	return 0;
}