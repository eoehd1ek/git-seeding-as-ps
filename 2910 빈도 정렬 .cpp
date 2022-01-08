#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


map<int, int> appear_order;
map<int, int> frequency;

bool cmp(const pair<int, int>& a, const pair<int, int>& b) {
	if (a.second == b.second) {
		// 먼저 나온 것 우선
		return appear_order[a.first] < appear_order[b.first];
	}
	return a.second > b.second;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, m;
	cin >> n >> m;

	for (int i = 0; i < n; i++) {
		int num;
		cin >> num;

		if (appear_order.find(num) == appear_order.end()) {
			appear_order[num] = i;
		}
		frequency[num]++;
	}

	vector<pair<int, int>> arr;
	for (auto it : frequency) {
		arr.push_back({ it.first , it.second });
	}

	sort(arr.begin(), arr.end(), cmp);

	for (auto p : arr) {
		for (int i = 0; i < p.second; i++) {
			cout << p.first << " ";
		}
	}

	return 0;
}