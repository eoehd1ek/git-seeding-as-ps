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


	int n, k;
	cin >> n >> k;

	// 보석 입력
	// pair<weight, value>
	vector<pair<int, int>> jewel(n);
	for (int i = 0; i < n; i++) {
		cin >> jewel[i].first >> jewel[i].second;
	}
	sort(jewel.begin(), jewel.end());

	// 가방의 크기 입력
	vector<int> bag(k);
	for (int i = 0; i < k; i++) {
		cin >> bag[i];
	}
	sort(bag.begin(), bag.end());

	ll result = 0;
	int index = 0;
	priority_queue<int> heaviest_jewel;
	for (int i = 0; i < k; i++) {
		// jewel의 무게와 bag의 무게 한도 비교
		while (index < n && jewel[index].first <= bag[i]) {
			heaviest_jewel.push(jewel[index].second);
			index++;
		}
		// 현재 가방의 무게 한도보다 작은 값이 limited_jewel에 들어가있음.
		if (!heaviest_jewel.empty()) {
			result += heaviest_jewel.top();
			heaviest_jewel.pop();
		}
	}

	cout << result;

	return 0;
}