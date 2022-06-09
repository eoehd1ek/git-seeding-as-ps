#define	_CRT_SECURE_NO_WARNINGS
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


	const int direction = 6;
	int hour;
	int minute;
	char colon;
	cin >> hour >> colon >> minute;

	// 영역 별 퍼센트 입력
	vector<int> arr(direction);
	for (int i = 0; i < direction; i++) {
		cin >> arr[i];
	}

	const int MOD = 720;
	int current_time = hour * 60 + minute;


	// 동작 입력
	int n;
	cin >> n;
	vector<pair<int, string>> commands;
	for (int i = 0; i < n; i++) {
		int sec;
		char dot;
		int millsec;
		string cmd;

		cin >> sec >> dot >> millsec >> cmd;
		int times = sec * 1000 + millsec;
		commands.push_back({ times, cmd });
	}

	sort(commands.begin(), commands.end());

	vector<bool> is_blocked(direction);
	for (const auto& i : commands) {
		// 끝난 이후는 입력으로 주어지지 않음
		int times = i.first;
		string cmd = i.second;

		if (cmd == "^") {
			int current_index = (current_time / 2) / 60;
			is_blocked[current_index] = true;
		}
		else if (cmd == "10MIN") {
			current_time += 10;
		}
		else if (cmd == "30MIN") {
			current_time += 30;
		}
		else if (cmd == "50MIN") {
			current_time += 50;
		}
		else if (cmd == "2HOUR") {
			current_time += 120;
		}
		else if (cmd == "4HOUR") {
			current_time += 240;
		}
		else if (cmd == "9HOUR") {
			current_time += 540;
		}
		current_time %= MOD;
	}

	int result = 0;
	for (int i = 0; i < direction; i++) {
		if (!is_blocked[i]) {
			result += arr[i];
		}
	}

	result = min(result, 100);
	cout << result << "\n";

	return 0;
}