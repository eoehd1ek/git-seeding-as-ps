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


	int start_h, start_m;
	cin >> start_h >> start_m;
	int start = start_h * 60 + start_m;

	int end_h, end_m;
	cin >> end_h >> end_m;
	int end = end_h * 60 + end_m;

	// 24시간이 지났을 경우
	if (start > end) {
		end += 60 * 24;
	}

	int diff = end - start;
	int lab = diff / 30;

	cout << diff << " " << lab << "\n";

	return 0;
}