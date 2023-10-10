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


	map<string, int> mp;
	mp["Franklin"] = 100;
	mp["Grant"] = 50;
	mp["Jackson"] = 20;
	mp["Hamilton"] = 10;
	mp["Lincoln"] = 5;
	mp["Washington"] = 1;

	int tc;
	cin >> tc;
	cin.ignore();
	while (tc-- > 0) {
		string s;
		getline(cin, s);
		stringstream ss(s);
		string token;
		int result = 0;
		while (getline(ss, token, ' ')) {
			result += mp[token];
		}
		cout << "$" << result << "\n";
	}

	return 0;
}