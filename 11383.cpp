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


	int n, m;
	cin >> n >> m;
	vector<string> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}
	vector<string> expansion(n);
	for (int i = 0; i < n; ++i) {
		for (char c : arr[i]) {
			expansion[i] += c;
			expansion[i] += c;
		}
	}

	string result = "Eyfa";
	for (int i = 0; i < n; ++i) {
		string s;
		cin >> s;
		if (s != expansion[i]) {
			result = "Not Eyfa";
		}
	}
	cout << result << "\n";

	return 0;
}