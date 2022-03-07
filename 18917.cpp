#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int tc, cmd, num;
	cin >> tc;

	ll sum = 0;
	int xored = 0;

	while (tc--) {
		cin >> cmd;

		switch (cmd) {
		case 1: 	// 뒤에 x 추가
			cin >> num;
			sum += num;
			xored ^= num;
			break;
		case 2: 	// x 제거
			cin >> num;
			sum -= num;
			xored ^= num;
			break;
		case 3: 	// 모든 원소를 더한 값
			cout << sum << "\n";
			break;

		case 4: 	// 모든 원소 XOR
			cout << xored << "\n";
			break;
		}
	}

	return 0;
}