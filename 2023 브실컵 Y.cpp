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
	arr['.'] = 0;
	arr['K'] = 0;
	arr['k'] = 0;
	arr['P'] = 1;
	arr['p'] = -1;
	arr['N'] = 3;
	arr['n'] = -3;
	arr['B'] = 3;
	arr['b'] = -3;
	arr['R'] = 5;
	arr['r'] = -5;
	arr['Q'] = 9;
	arr['q'] = -9;

	int result = 0;
	for (int i = 0; i < 8; ++i) {
		string s;
		cin >> s;
		for (char c : s) {
			result += arr[c];
		}
	}
	cout << result << "\n";

	return 0;
}