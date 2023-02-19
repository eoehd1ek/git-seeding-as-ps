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
	vector<int> arr(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> arr[i];
	}

	int k;
	cin >> k;
	for (int i = 0; i < k; ++i) {
		int num;
		cin >> num;
		--arr[num];
	}

	for (int i = 1; i <= n; ++i) {
		if (arr[i] < 0) {
			cout << "yes";
		}
		else {
			cout << "no";
		}
		cout << "\n";
	}

	return 0;
}