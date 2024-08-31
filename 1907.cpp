#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool equal(const vector<int>& a, const vector<int>& b) {
	for (int i = 0; i < a.size(); ++i) {
		if (a[i] != b[i]) return false;
	}
	return true;
}

void add(vector<int>& ori, const vector<int>& ref, const int cnt) {
	for (int i = 0; i < 3; ++i) {
		ori[i] += ref[i] * cnt;
	}
}

int get_index(char c) {
	if (c == 'H') return 0;
	if (c == 'C') return 1;
	if (c == 'O') return 2;
	return -1;
}

vector<int> get_molecule(const string s) {
	vector<int> result(3);
	char prev = s[0];
	for (int i = 1; i < s.size(); ++i) {
		char c = s[i];
		if (isdigit(c)) {
			result[get_index(prev)] += c - '0';
			prev = 0;
		}
		else {
			if (prev != 0) {
				result[get_index(prev)] += 1;
			}
			prev = c;
		}
	}
	if (prev != 0) result[get_index(prev)] += 1;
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


	string s;
	cin >> s;

	int plus_index = s.find('+');
	int equal_index = s.find('=');

	string sub = s.substr(0, plus_index);
	vector<int> first = get_molecule(sub);

	string sub2 = s.substr(plus_index + 1, equal_index - plus_index - 1);
	vector<int> second = get_molecule(sub2);

	string sub3 = s.substr(equal_index + 1);
	vector<int> thired = get_molecule(sub3);


	bool is_find = false;
	for (int i = 1; i <= 10; ++i) {
		for (int j = 1; j <= 10; ++j) {
			for (int k = 1; k <= 10; ++k) {
				vector<int> front(3);
				add(front, first, i);
				add(front, second, j);

				vector<int> back(3);
				add(back, thired, k);
				if (equal(front, back)) {
					cout << i << " " << j << " " << k << "\n";
					is_find = true;
					break;
				}
			}
			if (is_find) break;
		}
		if (is_find) break;
	}

	// cout << sub << " " << sub2 << " " << sub3 << "\n";

	return 0;
}