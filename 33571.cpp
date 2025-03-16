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


	// 알바벳의 구멍 개수를 저장하는 배열
	vector<int> arr(129);
	arr['a'] = 1;
	arr['b'] = 1;
	arr['d'] = 1;
	arr['e'] = 1;
	arr['g'] = 1;
	arr['o'] = 1;
	arr['p'] = 1;
	arr['q'] = 1;

	arr['A'] = 1;
	arr['B'] = 2;
	arr['D'] = 1;
	arr['O'] = 1;
	arr['P'] = 1;
	arr['Q'] = 1;
	arr['R'] = 1;

	arr['@'] = 1;

	string s;
	getline(cin, s);
	int result = 0;
	for (char c : s) {
		result += arr[c];
	}
	cout << result << "\n";

	return 0;
}