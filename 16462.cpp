#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int get_changed_num(const string& s) {
	string result;
	for (char c : s) {
		if (c == '0' || c == '6') {
			result += '9';
		}
		else {
			result += c;
		}
	}
	return min(stoi(result), 100);
}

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
	int sum = 0;
	for (int i = 0; i < n; ++i) {
		string s;
		cin >> s;
		int changed_num = get_changed_num(s);
		sum += changed_num;
	}
	int result = round(sum / (double)n);
	cout << result << "\n";

	return 0;
}