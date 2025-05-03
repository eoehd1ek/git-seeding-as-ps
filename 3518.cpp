#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


string strip(const string& str) {
	int start = 0;
	for (int i = 0; i < str.size(); i++) {
		if (str[i] != ' ') {
			start = i;
			break;
		}
	}
	int end = str.size() - 1;
	for (int i = str.size() - 1; i >= 0; i--) {
		if (str[i] != ' ') {
			end = i;
			break;
		}
	}
	return str.substr(start, end - start + 1);
}


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	vector<string> arr;
	string s;
	while (getline(cin, s)) {
		arr.push_back(s);
	}

	vector<vector<string>> tokens;
	for (const string& line : arr) {
		tokens.push_back(vector<string>());

		stringstream ss(line);
		string token;
		while (ss >> token) {
			tokens.back().push_back(token);
		}
	}

	int index = 0;
	vector<string> result(tokens.size());
	while (true) {
		bool is_end = true;
		int max_length = 0;

		for (int i = 0; i < tokens.size(); ++i) {
			if (tokens[i].size() <= index) {
				continue;
			}
			is_end = false;
			max_length = max(max_length, (int)tokens[i][index].size());
		}

		for (int i = 0; i < tokens.size(); ++i) {
			if (tokens[i].size() <= index) {
				continue;
			}
			result[i] += tokens[i][index];
			result[i] += string(max_length - tokens[i][index].size() + 1, ' ');
		}
		if (is_end) {
			break;
		}
		index += 1;
	}

	for (const string& i : result) {
		cout << strip(i) << "\n";
	}

	return 0;
}