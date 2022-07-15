#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool compare(const pair<int, string>& a, const pair<int, string>& b) {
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

	map<string, int> times;
	for (int i = 0; i < n; i++) {
		int h, m;
		char delimiter;
		string name;

		cin >> h >> delimiter >> m >> name;
		//cout << h << " " << delimiter << " " << m << " " << name << "\n";

		int time = h * 60 + m;
		times[name] += time;
	}

	vector<pair<int, string>> result;
	for (auto it = times.begin(); it != times.end(); it++) {
		string name = it->first;
		int time = it->second;

		// 기본 요금 계산
		int bill = 10;
		time -= 100;

		// 단위 요금 계산
		if (time > 0) {
			bill += ((time + 49) / 50) * 3;
		}

		result.push_back({ bill, name });
	}

	sort(result.begin(), result.end(), compare);
	for (const pair<int, string> p : result) {
		cout << p.second << " " << p.first << "\n";
	}

	return 0;
}