#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = INT_MAX;


inline int get_distance(int a, int b) { return abs(a - b); }

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	int n, k;
	cin >> n >> k;
	vector<int>arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	sort(arr.begin(), arr.end());

	vector<int> distance;
	for (int i = 0; i < (arr.size() - 1); i++) {
		distance.push_back(get_distance(arr[i], arr[i + 1]));
	}
	sort(distance.begin(), distance.end());

	int result = 0;
	for (int i = 0; i < ((int)distance.size() - (k - 1)); i++) {
		result += distance[i];
	}
	cout << result << "\n";

	return 0;
}