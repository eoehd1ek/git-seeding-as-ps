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
	string a, b, c, d;
	cin >> a >> b >> c >> d;
	string result;
	for (int i = 0; i < n; ++i) {
		if (a[i] != c[i]) continue;
		// 같은 기저 사용
		if (b[i] != d[i]) {
			result = "htg!";
			break;
		}
		result += b[i];
	}
	cout << result << "\n";

	return 0;
}