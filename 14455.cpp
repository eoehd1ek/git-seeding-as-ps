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
	map<string, int> mp;
	mp["Bessie"] = 0;
	mp["Elsie"] = 0;
	mp["Daisy"] = 0;
	mp["Gertie"] = 0;
	mp["Annabelle"] = 0;
	mp["Maggie"] = 0;
	mp["Henrietta"] = 0;
	for (int i = 0; i < n; ++i) {
		string s;
		int x;
		cin >> s >> x;
		mp[s] += x;
	}

	vector<int> arr;
	for (auto it : mp) {
		arr.push_back(it.second);
	}
	sort(arr.begin(), arr.end());
	arr.erase(unique(arr.begin(), arr.end()), arr.end());
	bool is_tie = true;
	int low = 0;
	if (arr.size() >= 2) {
		is_tie = false;
		low = arr[1];
	}
	vector<string> result;
	if (!is_tie) {
		for (auto it : mp) {
			if (it.second == low) {
				result.push_back(it.first);
			}
		}
	}
	if (result.size() != 1) {
		is_tie = true;
	}

	if (is_tie) {
		cout << "Tie" << "\n";
	}
	else {
		cout << result.front() << "\n";
	}

	return 0;
}