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
	cin.ignore();

	string deli;
	getline(cin, deli);
	stringstream ss(deli);
	string token;
	vector<bool> arr(129);
	while (getline(ss, token, ' ')) {
		arr[token.front()] = true;
	}

	string result;
	for (char c : s) {
		if (arr[c]) {
			result += tolower(c);
		}
		else {
			result += c;
		}
	}
	cout << result << "\n";

	return 0;
}