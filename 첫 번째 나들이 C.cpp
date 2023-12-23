#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


// 품질 고급 가격 저렴
bool first(const pair<int, int>& a, const pair<int, int>& b) {
	if (a.first == b.first) {
		return a.second < b.second;
	}
	return a.first > b.first;
}

// 가격 저렴 품질 고급
bool second(const pair<int, int>& a, const pair<int, int>& b) {
	if (a.second == b.second) {
		return a.first > b.first;
	}
	return a.second < b.second;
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
	vector<pair<int, int>> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i].first >> arr[i].second;
	}
	sort(arr.begin(), arr.end(), first);
	cout << arr[0].first << " " << arr[0].second << " " << arr[1].first << " " << arr[1].second << "\n";

	sort(arr.begin(), arr.end(), second);
	cout << arr[0].first << " " << arr[0].second << " " << arr[1].first << " " << arr[1].second << "\n";

	return 0;
}