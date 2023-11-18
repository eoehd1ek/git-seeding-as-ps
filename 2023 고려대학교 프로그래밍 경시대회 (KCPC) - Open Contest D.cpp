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
	// 시작 온도
	vector<ll> start_temp(n);
	for (int i = 0; i < n; ++i) {
		cin >> start_temp[i];
	}
	// 목표 온도
	vector<ll> target_temp(n);
	for (int i = 0; i < n; ++i) {
		cin >> target_temp[i];
	}
	// 변화 온도
	vector<ll> change_temp(n);
	for (int i = 0; i < n; ++i) {
		cin >> change_temp[i];
	}

	// 비커별 버튼 최소 동작 회수 계산
	bool is_impossible = false;
	vector<ll> need_cnt(n);
	for (int i = 0; i < n; ++i) {
		ll diff = abs(target_temp[i] - start_temp[i]);
		if (diff % change_temp[i] != 0) {
			is_impossible = true;
			break;
		}
		ll cnt = diff / change_temp[i];
		need_cnt[i] = cnt;
	}

	// 최소 계수 회수의 홀/짝이 다르면 불가능
	ll result = need_cnt[0];
	for (int i = 1; i < n; ++i) {
		if (result % 2 != need_cnt[i] % 2) {
			is_impossible = true;
			break;
		}
		result = max(result, need_cnt[i]);
	}

	if (is_impossible) {
		cout << -1 << "\n";
	}
	else {
		cout << result << "\n";
	}

	return 0;
}