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
	string s;
	cin >> s;
	vector<int> arr(129);
	for (char c : s) {
		arr[c] += 1;
	}

	int high = *max_element(arr.begin(), arr.end());
	if (arr['B'] == arr['S'] && arr['B'] == arr['A']) {
		cout << "SCU" << "\n";
	}
	else {
		if (arr['B'] == high) {
			cout << "B";
		}
		if (arr['S'] == high) {
			cout << "S";
		}
		if (arr['A'] == high) {
			cout << "A";
		}
		cout << "\n";
	}

	return 0;
}