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


	int n, m, k;
	cin >> n >> m >> k;
	set<string> st;
	vector<string> result;
	for (int i = 0; i < n; ++i) {
		string a, b;
		cin >> a >> b;

		if (st.find(b) != st.end()) continue;
		st.insert(b);
		if (i < m) continue;
		if (result.size() >= k) break;
		result.push_back(a);
	}

	cout << result.size() << "\n";
	for (const string& s : result) {
		cout << s << "\n";
	}

	return 0;
}