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


	// 베시
	int br, bc;
	cin >> br >> bc;

	// 데이지
	int dr, dc;
	cin >> dr >> dc;

	// 존
	int jr, jc;
	cin >> jr >> jc;

	// 베시 거리 차이	
	int b_width = abs(br - jr);
	int b_height = abs(bc - jc);
	int b_min = min(b_width, b_height);

	int b_distance = b_min + (b_width - b_min) + (b_height - b_min);

	// 데이지 거리 차이
	int d_distance = abs(dr - jr) + abs(dc - jc);


	if (b_distance < d_distance) {
		cout << "bessie";
	}
	else if (b_distance > d_distance) {
		cout << "daisy";
	}
	else {
		cout << "tie";
	}

	return 0;
}