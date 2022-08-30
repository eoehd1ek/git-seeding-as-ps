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


	char c;
	int n;

	string result;
	int a = 0;
	int b = 0;
	bool is_over = false;
	while (cin >> c >> n) {
		// 점수 획득 
		if (c == 'A') {
			a += n;
		}
		else {
			b += n;
		}

		// 10-10 점인 상황 발생
		if (a == 10 && b == 10) {
			is_over = true;
		}

		// 10-10 상황이 있었는지 판단
		if (is_over) {
			// 누군가 이긴 상황
			if (abs(a - b) >= 2) {
				if (a > b) {
					result = "A";
				}
				else {
					result = "B";
				}
				break;
			}
		}
		// 없었다면 11점에 먼저 도달한 사람이 승리
		else {
			if (a >= 11) {
				result = "A";
				break;
			}
			if (b >= 11) {
				result = "B";
				break;
			}
		}
	}

	cout << result << "\n";

	return 0;
}