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


	string k;
	cin >> k;
	cin.ignore();
	vector<char> arr(129);
	for (int i = 0; i < 129; ++i) {
		arr[i] = i;
	}
	for (int i = 0; i < 26; ++i) {
		arr['a' + i] = k[i];
	}

	string s;
	getline(cin, s);
	string result;
	for (char c : s) {
		if (isupper(c)) {
			result += toupper(arr[tolower(c)]);
		}
		else {
			result += arr[c];
		}
	}
	cout << result << "\n";

	return 0;
}