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
	cin.ignore();
	vector<queue<string>> q(n);
	for (int i = 0; i < n; ++i) {
		string s;
		getline(cin, s);

		stringstream ss(s);
		string token;
		while (getline(ss, token, ' ')) {
			q[i].push(token);
		}
	}

	string s;
	getline(cin, s);
	stringstream ss(s);
	string token;
	vector<string> target;
	while (getline(ss, token, ' ')) {
		target.push_back(token);
	}

	string result = "Possible";
	for (const string& find_word : target) {
		bool is_find = false;
		for (int i = 0; i < n; ++i) {
			if (q[i].empty()) continue;

			if (q[i].front() == find_word) {
				q[i].pop();
				is_find = true;
				break;
			}
		}
		if (!is_find) {
			result = "Impossible";
			break;
		}
	}

	for (int i = 0; i < n; ++i) {
		if (!q[i].empty()) {
			result = "Impossible";
			break;
		}
	}

	cout << result << "\n";

	return 0;
}