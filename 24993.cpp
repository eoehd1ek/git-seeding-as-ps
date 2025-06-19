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
	vector<string> arr(n);
	vector<bool> visited(129);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
		visited[arr[i][0]] = true;
	}

	bool result = false;
	for (const string& s : arr) {
		bool able = true;
		for (char c : s) {
			if (!visited[c]) {
				able = false;
				break;
			}
		}

		if (able) {
			result = true;
			break;
		}
	}

	if (result) {
		cout << "Y\n";
	}
	else {
		cout << "N\n";
	}

	return 0;
}
