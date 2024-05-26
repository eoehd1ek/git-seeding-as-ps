#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool compare(const pair<int, int>& a, const pair<int, int>& b) {
	if (a.first == b.first) {
		return a.second < b.second;
	}
	return a.first > b.first;
}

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
	vector<vector<int>> arr(30, vector<int>(129));
	for (int i = 0; i < n; ++i) {
		string s;
		cin >> s;
		for (int i = 0; i < s.size(); ++i) {
			arr[i][s[i]] += 1;
		}
	}

	for (int i = 0; i < arr.size(); ++i) {
		vector<pair<int, int>> temp;
		for (int j = 0; j < 129; ++j) {
			temp.push_back({ arr[i][j], j });
		}
		sort(temp.begin(), temp.end(), compare);
		if (temp[0].second == 0) break;
		cout << i + 1 << ": " << (char)(temp[0].second) << " ";
		for (int j = 1; j < 30; ++j) {
			if (temp[0].first != temp[j].first) break;
			cout << (char)(temp[j].second) << " ";
		}
		cout << "\n";
	}

	return 0;
}