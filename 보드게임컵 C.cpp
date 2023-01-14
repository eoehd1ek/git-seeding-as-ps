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


	int n;
	cin >> n;
	int current_time = 1;
	int time_direction = 1;
	for (int i = 0; i < n; i++) {
		string type;
		int card_time;
		cin >> type >> card_time;

		// 시간 출력 및 손바닥 출력
		cout << current_time << " ";
		if (type == "HOURGLASS" && current_time == card_time) {
			cout << "NO";
		}
		else if (current_time == card_time) {
			cout << "YES";
		}
		else {
			cout << "NO";
		}
		cout << "\n";

		// 모래시계로 시간이 바뀜
		if (type == "HOURGLASS" && current_time != card_time) {
			time_direction *= -1;
		}

		// 다음 외칠 시간
		current_time += time_direction;
		if (current_time == 0) {
			current_time = 12;
		}
		else if (current_time == 13) {
			current_time = 1;
		}
	}

	return 0;
}