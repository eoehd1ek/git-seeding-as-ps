#define	_CRT_SECURE_NO_WARNINGS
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

	vector<pair<int, int>> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i].first >> arr[i].second;
	}

	sort(arr.begin(), arr.end());

	// 가장 작은 종료 시간 저장
	priority_queue<int, vector<int>, greater<int>>q;
	q.push(arr.front().second);
	for (int i = 1; i < n; i++) {
		if (q.top() <= arr[i].first) {
			q.pop();
		}
		q.push(arr[i].second);
	}

	int result = q.size();
	cout << result << "\n";

	return 0;
}