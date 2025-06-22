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
	vector<set<string>> arr(n);
	map<string, int> mp;
	for (int i = 0; i < n; ++i) {
		string name;
		int m;
		cin >> name >> m;
		for (int j = 0; j < m; ++j) {
			string s;
			cin >> s;
			arr[i].insert(s);
		}
	}

	int result = 0;
	for (int i = 0; i < n; ++i) {
		for (int j = i + 1; j < n; ++j) {
			int candidate = 0;
			for (const string& s : arr[i]) {
				candidate += arr[j].find(s) != arr[j].end();
			}
			result = max(result, candidate);
		}
	}
	result += 1;
	cout << result << "\n";

	return 0;
}
