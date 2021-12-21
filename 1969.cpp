#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool cmp(const pair<int, char>& a, const pair<int, char>& b) {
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


	vector<char> rt{ 'A', 'C', 'G', 'T' };
	vector<int> t(127);
	t['A'] = 0;
	t['C'] = 1;
	t['G'] = 2;
	t['T'] = 3;

	int n, m;
	cin >> n >> m;

	vector<string> s(n);
	for (int i = 0; i < n; i++) {
		cin >> s[i];
	}

	vector<vector<pair<int, char>>>arr(m, vector<pair<int, char>>(4));
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < 4; j++) {
			arr[i][j].second = rt[j];
		}
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (s[i][j] == 'A') {
				arr[j][t['A']].first++;
			}
			else if (s[i][j] == 'C') {
				arr[j][t['C']].first++;
			}
			else if (s[i][j] == 'G') {
				arr[j][t['G']].first++;
			}
			else if (s[i][j] == 'T') {
				arr[j][t['T']].first++;
			}
		}
	}

	string result;
	int diff_count = 0;
	for (int i = 0; i < m; i++) {
		sort(arr[i].begin(), arr[i].end(), cmp);
		diff_count += n - arr[i][0].first;
		result += arr[i][0].second;
	}

	cout << result << "\n" << diff_count;

	return 0;
}