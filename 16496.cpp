#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool compare(const string& a, const string& b) {
	return a + b > b + a;
}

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

	bool is_zero = true;
	vector<string> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
		if (arr[i] != "0") {
			is_zero = false;
		}
	}

	if (is_zero) {
		cout << "0\n";
	}
	else {
		sort(arr.begin(), arr.end(), compare);
		for (string s : arr) {
			cout << s;
		}
		cout << "\n";
	}

	return 0;
}