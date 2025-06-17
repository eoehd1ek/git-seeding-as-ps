#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<int> calc_table(const string& key) {
	const int col = key.size();

	vector<pair<char, int>> index(col);
	for (int i = 0; i < col; ++i) {
		index[i].first = key[i];
		index[i].second = i;
	}
	sort(index.begin(), index.end());

	vector<int> table(col);
	for (int i = 0; i < col; ++i) {
		table[index[i].second] = i;
	}
	return table;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	string key;
	cin >> key;

	// j
	const int col = key.size();
	vector<int> table = calc_table(key);

	string encoded;
	cin >> encoded;
	// i
	const int row = encoded.size() / key.size();
	vector<string> arr(row);
	for (int k = 0; k < encoded.size(); ++k) {
		int i = k % row;
		arr[i] += encoded[k];
	}

	string result;
	for (int i = 0; i < row; ++i) {
		for (int j = 0; j < col; ++j) {
			result += arr[i][table[j]];
		}
	}
	cout << result << "\n";

	return 0;
}
