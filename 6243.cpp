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


	ll result = 0;
	while (true) {
		string s;
		getline(cin, s);
		if (s == "#") break;
		if (s == "0") {
			cout << result << "\n";
			result = 0;
			continue;
		}

		vector<string> arr;
		stringstream ss(s);
		string token;
		while (getline(ss, token, ' ')) {
			arr.push_back(token);
		}

		ll mile = stoll(arr[2]);
		string type = arr[3];
		if (type == "F") {
			mile = mile * 2;
		}
		else if (type == "B") {
			mile = mile + (mile + 1) / 2;
		}
		else {
			mile = max(mile, 500ll);
		}
		result += mile;
	}

	return 0;
}