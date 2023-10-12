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

	int back = s.back() - '0';
	int index = 0;
	int sum = 0;
	for (int i = 0; i < s.size() - 1; ++i) {
		if (s[i] == 'x') {
			index = i;
			continue;
		}

		int num = s[i] - '0';
		if (i % 2 == (s.size()) % 2) {
			num *= 2;
		}
		sum += num / 10 + num % 10;
	}

	int result = (sum * 9) % 10;
	if (index != s.size() - 1) {
		for (int i = 0; i < 10; ++i) {
			int num = i;
			if (index % 2 == (s.size()) % 2) {
				num *= 2;
			}
			int x = num / 10 + num % 10;
			if (((sum + x) * 9) % 10 == back) {
				result = i;
				break;
			}
		}
	}
	cout << result << "\n";

	return 0;
}