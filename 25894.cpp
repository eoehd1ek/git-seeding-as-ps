#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool is_pal(string s) {
	for (int i = 0; i < s.size() / 2; ++i) {
		if (s[i] != s[s.size() - i - 1]) {
			return false;
		}
	}
	return true;
}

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
	for (int current_tc = 1; current_tc <= tc; ++current_tc) {
		cout << "Test case #" << current_tc << ":\n";

		vector<int> arr(129);
		for (int i = 0; i < arr.size(); ++i) {
			arr[i] = i;
		}

		int k;
		cin >> k;
		for (int i = 0; i < k; ++i) {
			char a, b;
			cin >> a >> b;
			arr[a] = i;
			arr[b] = i;
		}

		int m;
		cin >> m;
		for (int i = 0; i < m; ++i) {
			string s;
			cin >> s;
			string con;
			for (char c : s) {
				con += arr[c];
			}
			string result = "NO";
			if (is_pal(con)) {
				result = "YES";
			}
			cout << s << " " << result << "\n";
		}
		cout << "\n";
	}

	return 0;
}