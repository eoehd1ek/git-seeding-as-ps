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


	vector<int> exp(3);
	cin >> exp[0] >> exp[1] >> exp[2];

	int s, v;
	cin >> s >> v;

	int level;
	cin >> level;

	int need_exp = (250 - level) * 100;

	int result = 0;
	// vip 시간
	for (int i = 0; i < v * 30 && need_exp > 0; ++i) {
		need_exp -= exp[2];
		result += 1;
	}

	// s 시간
	for (int i = 0; i < s * 30 && need_exp > 0; ++i) {
		need_exp -= exp[1];
		result += 1;
	}

	while (need_exp > 0) {
		need_exp -= exp[0];
		result += 1;
	}
	cout << result << "\n";


	return 0;
}