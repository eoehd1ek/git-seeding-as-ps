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
	for (int i = 0; i < 3; ++i) {
		arr.push_back(s.substr(i * s.size() / 3, s.size() / 3));
	}

	string result;
	for (int i = 0; i < 3; ++i) {
		for (int j = i + 1; j < 3; ++j) {
			if (arr[i] == arr[j]) {
				result = arr[i];
			}
		}
	}
	cout << result << "\n";

	return 0;
}