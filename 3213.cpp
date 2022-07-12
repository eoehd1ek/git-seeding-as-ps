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

	map<string, int> dict;
	for (int i = 0; i < n; i++) {
		string s;
		cin >> s;
		dict[s] ++;
	}

	// 3/4의 나머지 1/4 계산
	int result = dict["3/4"];
	int quarter_piece = dict["3/4"];

	// 1/2조각 계산
	result += (dict["1/2"] + 1) / 2;
	quarter_piece += dict["1/2"] % 2;

	// 3/4, 1/2에서 남은 1/4 조각들을 계산
	dict["1/4"] -= quarter_piece;
	if (dict["1/4"] > 0) {
		result += (dict["1/4"] + 3) / 4;
	}

	cout << result << "\n";

	return 0;
}