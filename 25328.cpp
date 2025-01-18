#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


map<string, int> mp;

void dfs(const string& original, const string current, int index, int k) {
	if (current.size() == k) {
		mp[current] += 1;
		return;
	}

	if (index >= original.size()) {
		return;
	}

	dfs(original, current + original[index], index + 1, k);
	dfs(original, current, index + 1, k);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	string a, b, c;
	cin >> a >> b >> c;
	int k;
	cin >> k;

	dfs(a, "", 0, k);
	dfs(b, "", 0, k);
	dfs(c, "", 0, k);

	set<string> result;
	for (const auto& it : mp) {
		if (it.second >= 2) {
			result.insert(it.first);
		}
	}

	if (result.empty()) {
		cout << "-1\n";
		return 0;
	}

	for (const string& s : result) {
		cout << s << "\n";
	}

	return 0;
}