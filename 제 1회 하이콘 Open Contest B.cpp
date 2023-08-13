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


	vector<string> arr(4);
	for (int i = 0; i < 4; ++i) {
		cin >> arr[i];
	}

	set<pair<string, string>> result;
	for (int i = 0; i < 4; ++i) {
		for (int j = 0; j < 4; ++j) {
			result.insert({ arr[i],  arr[j] });
		}
	}

	for (const pair<string, string>& p : result) {
		cout << p.first << " " << p.second << "\n";
	}

	return 0;
}