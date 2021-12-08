#define	_CRT_SECURE_NO_WARNINGS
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


	int answer;
	cin >> answer;

	int result = 0;
	for (int i = 0; i < 5; i++) {
		int submit;
		cin >> submit;
		if (submit == answer) {
			result++;
		}
	}

	cout << result;

	return 0;
}