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
	getline(cin, s);
	stringstream ss(s);
	string token;
	vector<string> arr;
	while (getline(ss, token, ' ')) {
		if (token.back() == '.') {
			arr.push_back(token.substr(0, token.size() - 1));
			reverse(arr.begin(), arr.end());
			for (int i = 0; i < arr.size() - 1; ++i) {
				cout << arr[i] << " ";
			}
			cout << arr.back() << ". ";
			arr.clear();
		}
		else {
			arr.push_back(token);
		}
	}

	return 0;
}