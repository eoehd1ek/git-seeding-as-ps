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


	int n;
	cin >> n;
	string s;
	cin >> s;

	int dot_count = 0;
	vector<int> arr;
	for (int i = 0; i < s.size(); ++i) {
		char c = s[i];
		if (c == '.') {
			dot_count += 1;
		}
		else {
			// ' \ or / '
			if (dot_count == 0) continue;
			arr.push_back(dot_count);
			dot_count = 0;
		}
	}

	arr.push_back(1);
	string result;
	int cnt = 0;
	for (int i : arr) {
		if (i == 2) {
			cnt += 1;
		}
		else {
			if (cnt == 1) {
				result += "v";
			}
			else {
				result += "w";
			}
			cnt = 0;
		}
	}
	cout << result << "\n";

	return 0;
}