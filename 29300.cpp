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


	string s;
	cin >> s;
	vector<string> arr;
	for (char out = '0'; out <= '9'; ++out) {
		string x;
		for (char c : s) {
			if (c == out) continue;
			x += c;
		}
		arr.push_back(x);
	}
	for (char out = 'a'; out <= 'z'; ++out) {
		string x;
		for (char c : s) {
			if (c == out) continue;
			x += c;
		}
		arr.push_back(x);
	}
	{
		string x;
		for (char c : s) {
			if (c == '_') continue;
			x += c;
		}
		arr.push_back(x);
	}

	sort(arr.begin(), arr.end());
	cout << arr[0];

	return 0;
}