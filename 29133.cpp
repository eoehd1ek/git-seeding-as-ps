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


	vector<ll> arr(3);
	for (int i = 0; i < 3; ++i) {
		cin >> arr[i];
	}

	ll d;
	cin >> d;
	vector<ll> result;
	for (int i = 1; i <= 3; ++i) {
		ll candi = pow(arr[0], i) + pow(arr[1], i) + pow(arr[2], i);
		if (candi == d) result.push_back(i);
	}

	if (result.size() != 1) {
		cout << "-1\n";
		return 0;
	}
	cout << result[0] << "\n";

	return 0;
}