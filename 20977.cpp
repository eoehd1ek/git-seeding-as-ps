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
	vector<int> arr(129);
	for (int i = 0; i < n; ++i) {
		char x;
		cin >> x;
		arr[x] += 1;
	}
	for (int i = 0; i < arr['J']; ++i) {
		cout << "J";
	}
	for (int i = 0; i < arr['O']; ++i) {
		cout << "O";
	}
	for (int i = 0; i < arr['I']; ++i) {
		cout << "I";
	}
	cout << "\n";

	return 0;
}