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


	int n, m;
	cin >> n >> m;
	map<vector<char>, string> mp;
	for (int i = 0; i < n; ++i) {
		int name_size;
		string name;
		cin >> name_size >> name;
		vector<char> sounds(7);
		for (int j = 0; j < sounds.size(); ++j) {
			cin >> sounds[j];
		}
		vector<char> sub = vector<char>(sounds.begin(), sounds.begin() + 3);
		if (mp.find(sub) == mp.end()) {
			mp[sub] = name;
		}
		else {
			mp[sub] = "?";
		}
	}

	for (int i = 0; i < m; ++i) {
		vector<char> sounds(3);
		for (int j = 0; j < sounds.size(); ++j) {
			cin >> sounds[j];
		}
		string result = mp[sounds];
		if (result.empty()) result = "!";
		cout << result << "\n";
	}

	return 0;
}