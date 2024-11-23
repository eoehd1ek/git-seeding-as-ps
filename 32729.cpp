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


	string s;
	cin >> s;
	vector<int> arr(129);
	for (char c : s) {
		arr[c] += 1;
	}

	int n;
	cin >> n;
	for (int i = 0; i < n; ++i) {
		string x;
		cin >> x;
		vector<int> temp(129);
		for (char c : x) {
			temp[c] += 1;
		}

		bool able = true;
		for (int i = 'a'; i <= 'z'; ++i) {
			if (arr[i] < temp[i]) {
				able = false;
				break;
			}
		}

		if (able) {
			cout << x << "\n";
		}
	}

	return 0;
}