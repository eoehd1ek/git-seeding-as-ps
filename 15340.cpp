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

	
	while(true) {
		int c, d;
		cin >> c>> d;
		if(c == 0 && d == 0) break;
		
		int result = min({c *30 + d * 40, c * 35 + d * 30, c * 40 + d * 20});		
		cout << result << "\n";
	}
	
	return 0;
}