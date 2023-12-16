#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<int> arr(129);

bool check(int i) {
	string s = to_string(i);
	for (int i = 0; i <= s.size() / 2; ++i) {
		if (arr[s[i]] != s[s.size() - i - 1]) return false;
	}
	return true;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	arr['1'] = '1';
	arr['6'] = '9';
	arr['8'] = '8';
	arr['9'] = '6';
	arr['0'] = '0';

	int a, b;
	cin >> a >> b;
	int result = 0;
	for (int i = a; i <= b; ++i) {
		result += check(i);
	}
	cout << result << "\n";

	return 0;
}