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
	vector<int> first(n);
	for (int i = 0; i < n; ++i) {
		cin >> first[i];
	}
	sort(first.begin(), first.end());

	vector<int> second(n);
	for (int i = 0; i < n; ++i) {
		cin >> second[i];
	}
	sort(second.begin(), second.end());

	int cnt = 0;
	int start_other = 0;
	for (int i = 0; i < n; ++i) {
		for (int j = start_other; j < n; ++j) {
			if (first[i] < second[j]) {
				start_other = j + 1;
				cnt += 1;
				break;
			}
		}
	}

	string result = "NO";
	if (cnt >= (n + 1) / 2) {
		result = "YES";
	}
	cout << result << "\n";

	return 0;
}