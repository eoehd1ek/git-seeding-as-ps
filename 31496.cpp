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
	string del;
	cin >> n >> del;

	int result = 0;
	for (int i = 0; i < n; ++i) {
		string name;
		int amount;
		cin >> name >> amount;

		int prev = 0;
		vector<string> tokens;
		for (int i = 0; i < name.size(); ++i) {
			if (name[i] == '_') {
				tokens.push_back(name.substr(prev, i - prev));
				prev = i + 1;
			}
		}
		tokens.push_back(name.substr(prev, name.size() - prev));
		sort(tokens.begin(), tokens.end());
		if (binary_search(tokens.begin(), tokens.end(), del)) {
			result += amount;
		}
	}
	cout << result << "\n";

	return 0;
}