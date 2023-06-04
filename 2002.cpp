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
	vector<string> index(n + 1);
	for (int i = 0; i < n; ++i) {
		string s;
		cin >> s;
		index[i] = s;
	}

	map<string, int> out;
	for (int i = 0; i < n; ++i) {
		string s;
		cin >> s;
		out[s] = i;
	}

	vector<bool> is_pass(n + 1);
	for (int i = 0; i < n; ++i) {
		for (int j = i + 1; j < n; ++j) {
			if (out[index[i]] >= out[index[j]]) {
				is_pass[j] = true;
			}
		}
	}

	int result = accumulate(is_pass.begin(), is_pass.end(), 0);
	cout << result << "\n";

	return 0;
}