#define	_CRT_SECURE_NO_WARNINGS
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


	int arr[3];
	char delimiter;
	cin >> arr[0] >> delimiter >> arr[1] >> delimiter >> arr[2];

	int result = 0;
	for (int i = 0; i < 3; i++) {
		bool is_stable = true;
		for (int j = 0; j < 3; j++) {
			// j를 "시"로 봤을 때
			if (j == i) {
				if (arr[j] < 1 || arr[j] > 12) is_stable = false;
			}
			else {
				if (arr[j] >= 60) is_stable = false;
			}
		}
		if (is_stable) {
			result += 2;
		}
	}

	cout << result << "\n";

	return 0;
}