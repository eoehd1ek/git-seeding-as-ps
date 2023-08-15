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


	vector<int> arr(129);
	arr['A'] = 2;
	arr['B'] = 1;
	arr['C'] = 1;
	arr['D'] = 1;
	arr['E'] = 2;
	arr['F'] = 2;
	arr['G'] = 1;
	arr['H'] = 3;
	arr['I'] = 3;
	arr['J'] = 2;
	arr['K'] = 3;
	arr['L'] = 1;
	arr['M'] = 1;
	arr['N'] = 1;
	arr['O'] = 1;
	arr['P'] = 1;
	arr['Q'] = 1;
	arr['R'] = 2;
	arr['S'] = 1;
	arr['T'] = 2;
	arr['U'] = 1;
	arr['V'] = 1;
	arr['W'] = 1;
	arr['X'] = 2;
	arr['Y'] = 2;
	arr['Z'] = 1;

	string s;
	cin >> s;
	int result = 0;
	for (char c : s) {
		result += arr[c];
	}
	cout << result << "\n";

	return 0;
}