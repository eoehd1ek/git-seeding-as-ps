#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool compare(const pair<int, string>& a, const pair<int, string>& b) {
	if (a.first == b.first) {
		return a.second > b.second;
	}
	return a.first < b.first;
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
	n += 1;
	vector<pair<int, string>> arr(n);
	for (int i = 0; i < n; ++i) {
		int m, s;
		char deli;
		string type;
		cin >> m >> deli >> s >> type;
		int time = m * 60 + s;
		arr[i] = { time, type };
	}

	int rate_m, rate_s;
	char deli;
	cin >> rate_m >> deli >> rate_s;
	int rate_time = rate_m * 60 + rate_s;

	sort(arr.begin(), arr.end(), compare);
	bool is_teacher_come = false;
	int result = 0;
	for (int i = 0; i < n; ++i) {
		if (arr[i].second == "teacher") {
			is_teacher_come = true;
			continue;
		}
		if (rate_time <= arr[i].first && is_teacher_come && arr[i].second == "student") {
			result += 1;
		}
	}
	cout << result << "\n";

	return 0;
}