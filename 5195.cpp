#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<int> get_fail(const string& s) {
	vector<int> fail(s.size());
	for (int i = 1, j = 0; i < s.size(); i++) {
		while (j > 0 && s[i] != s[j]) {
			j = fail[j - 1];
		}
		if (s[i] == s[j]) {
			fail[i] = ++j;
		}
	}
	return fail;
}

int kmp(const string& s, const string& k) {
	int result = 0;
	vector<int> fail = get_fail(k);
	for (int i = 0, j = 0; i < s.size(); i++) {
		while (j > 0 && s[i] != k[j]) {
			j = fail[j - 1];
		}
		if (s[i] == k[j]) {
			if (j == k.size() - 1) {
				result += 1;
				j = fail[j];
			}
			else {
				j += 1;
			}
		}
	}
	return result;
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
		cout << "Data Set " << current_tc << ":\n";

		int n;
		cin >> n;
		vector<pair<string, int>> arr(n);
		for (int i = 0; i < n; ++i) {
			cin.ignore();
			getline(cin, arr[i].first);
			cin >> arr[i].second;
		}

		string s;
		cin.ignore();
		getline(cin, s);

		int result = 0;
		for (int i = 0; i < n; ++i) {
			int amount = kmp(s, arr[i].first);
			// cout << amount << "\n";
			result += amount * arr[i].second;
		}
		cout << result << "\n";
	}

	return 0;
}