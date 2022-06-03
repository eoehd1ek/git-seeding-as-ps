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


	// 입력 처리
	int n;
	cin >> n;
	set<string> check_name;
	map<string, vector<int>> timetable;
	for (int i = 0; i < n; i++) {
		string name, place;
		int start, end;
		cin >> name >> place >> start >> end;

		if (check_name.find(name) != check_name.end()) {
			continue;
		}

		check_name.insert(name);
		vector<int>& arr = timetable[place];
		if (arr.empty()) {
			arr = vector<int>(50001);
		}

		for (int i = start; i < end; i++) {
			arr[i]++;
		}
	}

	// 가장 긴 시간대 찾기
	string result_place;
	int result_confuse = 0;
	int result_start = 0;
	int result_end = 0;

	for (auto it = timetable.begin(); it != timetable.end(); it++) {
		string place = it->first;
		const vector<int>& arr = it->second;

		int current_confuse = 0;
		int start = 0;
		for (int i = 1; i <= 50000; i++) {
			if (current_confuse < arr[i]) {
				start = i;
				current_confuse = arr[i];
			}
			// 최장 길이 확인
			else if (current_confuse > arr[i]) {	// 혼잡도가 내려간 경우
				if (result_confuse < current_confuse) {
					result_start = start;
					result_end = i;
					result_place = place;
					result_confuse = current_confuse;
				}
				start = i;
				current_confuse = arr[i];
			}
		}

		// 끝났을 때도 최장 길이인지 확인해야 함
		if (result_confuse < current_confuse) {
			result_start = start;
			result_end = 50000;
			result_place = place;
			result_confuse = current_confuse;
		}
	}

	cout << result_place << " " << result_start << " " << result_end;

	return 0;
}