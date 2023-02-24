#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	int t;
	int s;
};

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
	vector<Node> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i].t >> arr[i].s;
	}

	int max_s = arr[0].s;
	int f = 0;
	for (int i = 0; i < n; ++i) {
		if (max_s < arr[i].s) {
			max_s = arr[i].s;
			f = i;
		}
	}

	int result = 0;
	if (max_s == 1 || max_s == 4) {
		result = arr[f].t + (f + 1 - 1) * 20;
	}
	cout << result << "\n";

	return 0;
}