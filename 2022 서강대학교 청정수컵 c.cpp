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


	int n, m;
	cin >> n >> m;

	vector<int> arr(max(n, m));
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	vector<int> diff;
	diff.push_back(0);
	for (int i = 0; i < m; i++) {
		int num;
		cin >> num;

		diff.push_back(num - arr[i]);
	}

	sort(diff.rbegin(), diff.rend());
	cout << diff.front();

	return 0;
}