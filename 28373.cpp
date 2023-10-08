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


	string s;
	cin >> s;
	vector<int> index;
	for (int i = 0; i < s.size() - 1; ++i) {
		if (s[i] == 'S' && s[i + 1] == 'S') {
			index.push_back(i);
		}
	}

	vector<string> result;
	string lower;
	for (char c : s) {
		lower += tolower(c);
	}
	result.push_back(lower);

	for (int i : index) {
		string t;
		for (int j = 0; j < s.size(); ++j) {
			if (j == i) {
				t += 'B';
				j += 1;
				continue;
			}
			t += tolower(s[j]);
		}
		result.push_back(t);
	}

	for (const string& i : result) {
		cout << i << "\n";
	}

	return 0;
}