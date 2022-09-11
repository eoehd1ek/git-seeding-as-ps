#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool compare(const pair<int, int>& a, const pair<int, int>& b) {
	if (a.first == b.first || (a.second > b.first && b.second > a.first)) {
		return a.second < b.second;
	}
	else if (a.second < b.first) {
		return true;
	}
	else if (b.second < a.first) {
		return false;
	}
	else {
		return a.first < b.first;
	}
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, l, k;
	cin >> n >> l >> k;

	vector<pair<int, int>> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i].first >> arr[i].second;
	}

	sort(arr.begin(), arr.end(), compare);

	int solved_count = 0;
	int result = 0;
	for (int i = 0; i < n; i++) {
		if (solved_count >= k) {
			break;
		}
		
		if (arr[i].second <= l) {
			solved_count++;
			result += 140;
		}
		else if (arr[i].first <= l) {
			solved_count++;
			result += 100;
		}
	}

	cout << result << "\n";

	return 0;
}