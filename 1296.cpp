#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const string love = "LOVE";
int love_count[128];
int candi[4];
const int MOD = 100;

bool compare(const pair<int, string>& a, const pair<int, string>& b) {
	if (a.first == b.first) {
		return a.second < b.second;
	}
	return a.first > b.first;
}

inline int get_score(const string& name, const string& t) {
	memset(love_count, 0, sizeof(love_count));
	for (char c : name) {
		love_count[c]++;
	}
	for (char c : t) {
		love_count[c]++;
	}

	candi[0] = love_count[love[0]];
	candi[1] = love_count[love[1]];
	candi[2] = love_count[love[2]];
	candi[3] = love_count[love[3]];

	int result = 1;
	for (int i = 0; i < 4; i++) {
		for (int j = i + 1; j < 4; j++) {
			result = (result * (candi[i] + candi[j])) % MOD;
		}
	}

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


	string name;
	cin >> name;

	int n;
	cin >> n;
	vector<pair<int, string>> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i].second;
		arr[i].first = get_score(name, arr[i].second);
	}

	sort(arr.begin(), arr.end(), compare);
	cout << arr.front().second << "\n";

	return 0;
}