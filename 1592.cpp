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


	int n, m, l;
	cin >> n >> m >> l;

	vector<int> arr(n);
	int result = 0;
	int i = 0;
	while (true) {
		arr[i]++;
		if (arr[i] >= m) break;

		// 증가
		if (arr[i] % 2 == 1) {
			i = (i + l) % n;
		}
		// 감소
		else {
			i = (n + i - l) % n;
		}
		result++;
	}
	cout << result << "\n";

	return 0;
}