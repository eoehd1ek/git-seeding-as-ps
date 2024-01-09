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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		string s;
		cin >> s;

		vector<bool> visited(s.size());
		for (int i = 0; i < (int)s.size(); ++i) {
			if (s[i] == 'B') {
				if (i - 1 >= 0 && s[i - 1] == 'A' && !visited[i - 1]) {
					visited[i - 1] = true;
					visited[i] = true;
				}
				else if (i + 1 < s.size() && s[i + 1] == 'A' && !visited[i + 1]) {
					visited[i + 1] = true;
					visited[i] = true;
				}
			}
		}

		for (int i = 0; i < (int)s.size(); ++i) {
			if (s[i] == 'A') {
				visited[i] = true;
			}
		}

		int sum = accumulate(visited.begin(), visited.end(), 0);
		if (sum == (int)s.size()) {
			cout << "YES\n";
		}
		else {
			cout << "NO\n";
		}
	}

	return 0;
}