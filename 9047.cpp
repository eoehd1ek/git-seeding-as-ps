#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


string next(string s) {
	string low = s;
	sort(low.begin(), low.end());
	string high = s;
	sort(high.rbegin(), high.rend());

	int diff = stoi(high) - stoi(low);
	string result = to_string(diff);

	int len = result.size();
	for (int i = 0; i < 4 - len; ++i) {
		result.insert(result.begin(), '0');
	}
	return result;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		string s;
		cin >> s;

		int result = 0;
		while (s != "6174") {
			s = next(s);
			result += 1;
		}
		cout << result << "\n";
	}

	return 0;
}