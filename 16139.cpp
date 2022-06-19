#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<vector<int>> arr;

void make_table(const string& s) {
	arr = vector<vector<int>>(28, vector<int>(s.size() + 1));
	arr[s.front() - 'a'][0] = 1;
	for (int alpha = 'a'; alpha <= 'z'; alpha++) {
		for (int i = 1; i < s.size(); i++) {
			if (s[i] == alpha) {
				arr[alpha - 'a'][i] = arr[alpha - 'a'][i - 1] + 1;
			}
			else {
				arr[alpha - 'a'][i] = arr[alpha - 'a'][i - 1];
			}
		}
	}
}

int get_start(char c, int start) {
	if (start == 0) return 0;
	else return arr[c - 'a'][start - 1];
}

int get_end(char c, int end) {
	return arr[c - 'a'][end];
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

	make_table(s);

	int n;
	cin >> n;

	for (int i = 0; i < n; i++) {
		char c;
		int start, end;
		cin >> c >> start >> end;

		int result = get_end(c, end) - get_start(c, start);
		cout << result << "\n";
	}

	return 0;
}