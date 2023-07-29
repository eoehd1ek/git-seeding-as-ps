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
	int result = 0;
	for (int i = 0; i < n; ++i) {
		vector<int> first(2);
		for (int j = 0; j < 2; ++j) {
			cin >> first[j];
		}
		sort(first.rbegin(), first.rend());
		vector<int> second(5);
		for (int j = 0; j < 5; ++j) {
			cin >> second[j];
		}
		sort(second.rbegin(), second.rend());
		int score = first[0] + second[0] + second[1];
		result = max(result, score);
	}
	cout << result << "\n";

	return 0;
}