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
		int n, m;
		cin >> n >> m;
		string result;
		cin >> result;
		for (int i = 1; i < m; ++i) {
			string s;
			cin >> s;
			for (int j = s.size(); j >= 0; --j) {
				if (j == 0) {
					result += s;
					break;
				}
				string first = result.substr(result.size() - j);
				string second = s.substr(0, j);

				if (first == second) {
					result += s.substr(j);
					break;
				}
			}
		}
		// cout << result << " ";
		cout << result.size() << "\n";
	}

	return 0;
}