#define	_CRT_SECURE_NO_WARNINGS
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

	set<string> list;
	for (int i = 0; i < n; i++) {
		string name, type;
		cin >> name >> type;

		if (type == "enter") {
			list.insert(name);
		}
		else {	// leave
			list.erase(name);
		}
	}

	vector<string> result{ list.begin(), list.end() };
	reverse(result.begin(), result.end());

	for (const string& name : result) {
		cout << name << "\n";
	}

	return 0;
}