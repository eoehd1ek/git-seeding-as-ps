#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool compare(int a, int b) {
	return abs(a) < abs(b);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int a, b;
	cin >> a >> b;

	vector<int> arr{ a - b, (a + 360) - b, a - (b + 360), };
	sort(arr.begin(), arr.end(), compare);

	int result = -arr.front();
	if (result == -180) {
		result = 180;
	}
	cout << result << "\n";

	return 0;
}