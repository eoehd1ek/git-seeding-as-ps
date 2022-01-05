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

	// <데드라인, 컵라면> 
	vector<pair<int, int>> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i].first >> arr[i].second;
	}

	sort(arr.begin(), arr.end(), greater<>());

	// <컵라면, 데드라인> 순
	priority_queue<pair<int, int>> q;
	int result = 0;
	int deadline = n;
	int i = 0;
	while (deadline > 0) {
		while (i < n && arr[i].first == deadline) {
			q.push({ arr[i].second, arr[i].first });
			i++;
		}

		while (!q.empty() && q.top().second < deadline) {
			q.pop();
		}

		if (!q.empty()) {
			result += q.top().first;
			q.pop();
		}
		deadline--;
	}

	cout << result;

	return 0;
}