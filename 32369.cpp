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


	int n, a, b;
	cin >> n >> a >> b;

	vector<int> arr(2, 1);
	for (int i = 0; i < n; ++i) {
		arr[0] += a;
		arr[1] += b;
		if (arr[0] == arr[1]) {
			arr[1] -= 1;
		}
		else if (arr[0] < arr[1]) {
			swap(arr[0], arr[1]);
		}
	}
	cout << arr[0] << " " << arr[1] << "\n";

	return 0;
}