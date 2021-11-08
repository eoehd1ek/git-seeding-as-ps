#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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

	char prev_char = s[0];
	int count_0 = 0;
	int count_1 = 0;

	prev_char == '0' ? count_0 += 1 : count_1 += 1;

	for (int i = 1; i < s.size(); i++) {
		if (prev_char != s[i]) {
			s[i] == '0' ? count_0 += 1 : count_1 += 1;
			prev_char = s[i];
		}
	}

	cout << min(count_0, count_1);
	
	return 0;
}