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


	int x, k;
	cin >> x >> k;

	// 밀리 리터로 출력하기 위해서 L -> 1000mL로 변환
	x *= 1000;
	k *= 1000;

	int result = 0;

	// k가 제일 위에
	int k_is_top = k;
	k_is_top += k * 2;
	k_is_top += k * 4;
	if (k_is_top <= x) {
		result = max(result, k_is_top);
	}

	// k가 중간
	int k_is_mid = k / 2;
	k_is_mid += k;
	k_is_mid += k * 2;
	if (k_is_mid <= x) {
		result = max(result, k_is_mid);
	}

	// k가 가장 아래
	int k_is_bot = k / 4;
	k_is_bot += k / 2;
	k_is_bot += k;
	if (k_is_bot <= x) {
		result = max(result, k_is_bot);
	}

	cout << result;

	return 0;
}