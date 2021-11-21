#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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
		// 날짜, 가치 순서로 저장
		cin >> arr[i].second >> arr[i].first;
	}
	sort(arr.begin(), arr.end());

	priority_queue<int, vector<int>, greater<int>> q;
	for (int i = 0; i < n; i++) {
		q.push(arr[i].second);

		// 날짜가 지나가서 할 수 있는 강연의 수를 초과한 경우 (arr[i].first는 Limit 날짜)
		if (q.size() > arr[i].first) {
			q.pop();
		}
	}

	int result = 0;
	while (!q.empty()) {
		result += q.top();
		q.pop();
	}

	cout << result;

	return 0;
}