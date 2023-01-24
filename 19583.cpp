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


	char deli;
	int start_h, start_m;
	cin >> start_h >> deli >> start_m;
	int start_time = start_h * 60 + start_m;

	int end_h, end_m;
	cin >> end_h >> deli >> end_m;
	int end_time = end_h * 60 + end_m;

	int quit_h, quit_m;
	cin >> quit_h >> deli >> quit_m;
	int quit_time = quit_h * 60 + quit_m;

	// 채팅 입력
	int h, m;
	string name;
	set<string> start_name;
	set<string> end_name;
	while (cin >> h >> deli >> m >> name) {
		int time = h * 60 + m;
		if (time <= start_time) {
			start_name.insert(name);
		}
		else if (time >= end_time && time <= quit_time) {
			end_name.insert(name);
		}
	}

	int result = 0;
	for (string name : start_name) {
		if (end_name.find(name) != end_name.end()) {
			result++;
		}
	}

	cout << result << "\n";

	return 0;
}