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


	// n 여학생, m 남학생, k 인턴쉽 인원
	int n, m, k;
	cin >> n >> m >> k;

	// 먼저 팀 빌딩
	int teams = min(n / 2, m);
	n -= teams * 2;
	m -= teams;

	// 남은 인원을 인턴쉽으로 보내기
	k -= n;
	k -= m;

	if (k < 0) k = 0;

	// 부족한 인턴쉽 인원을 빌딩된 팀에서 보충
	int need_teams = (k + 2) / 3;
	int result = teams - need_teams;

	cout << result;

	return 0;
}