#define	_CRT_SECURE_NO_WARNINGS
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


	string start;
	getline(cin, start);
	int start_time = 0;
	stringstream start_ss(start);
	string times;
	// 시간
	getline(start_ss, times, ':');
	start_time += 60 * 60 * stoi(times);
	// 분
	getline(start_ss, times, ':');
	start_time += 60 * stoi(times);
	// 초
	getline(start_ss, times, ':');
	start_time += stoi(times);

	string end;
	getline(cin, end);
	int end_time = 0;
	stringstream end_ss(end);
	// 시간
	getline(end_ss, times, ':');
	end_time += 60 * 60 * stoi(times);
	// 분
	getline(end_ss, times, ':');
	end_time += 60 * stoi(times);
	// 초
	getline(end_ss, times, ':');
	end_time += stoi(times);

	int result = end_time - start_time;
	if (result < 0) {
		result = 60 * 60 * 24 + result;
	}

	cout << result;

	return 0;
}