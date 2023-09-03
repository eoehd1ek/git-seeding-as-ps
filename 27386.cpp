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


	string a, b;
	cin >> a >> b;
	vector<int> arr(129);
	for (char c : a) {
		arr[c] += 1;
	}
	for (char c : b) {
		arr[c] += 1;
	}

	for (int i = 0; i < arr.size(); ++i) {
		for (int j = 0; j < arr[i]; ++j) {
			cout << (char)i;
		}
	}

	return 0;
}