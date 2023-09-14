#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const string left_hand = "qwertasdfgzxcvb";

bool get_direction(char c) {
	return left_hand.find(c) == left_hand.npos;
}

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

	string result = "yes";
	bool direction = get_direction(s[0]);
	for (int i = 1; i < s.size(); ++i) {
		bool current = get_direction(s[i]);
		if (direction == current) {
			result = "no";
			break;
		}
		direction = current;
	}
	cout << result << "\n";

	return 0;
}