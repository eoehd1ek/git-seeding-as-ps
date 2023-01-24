#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 100'000;
int used_arr[LIMIT + 1];

struct Node {
	int first;
	int second;
	int index;
};

struct priority_compare {
	bool operator()(const Node& a, const Node& b) {
		if (a.second == b.second) {
			return a.first > b.first;
		}
		return a.second > b.second;
	}
};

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

	int result = 0;
	priority_queue<Node, vector<Node>, priority_compare> q;
	priority_queue<int, vector<int>, greater<int>> seat_q;
	for (int i = 0; i < n; i++) {
		while (!q.empty()) {
			if (q.top().second > arr[i].first) {
				break;
			}
			seat_q.push(q.top().index);
			q.pop();
		}

		if (seat_q.empty()) {
			seat_q.push(result);
		}
		q.push({ arr[i].first, arr[i].second, seat_q.top() });
		used_arr[seat_q.top()]++;
		seat_q.pop();

		result = max(result, (int)q.size());
	}

	cout << result << "\n";
	for (int i = 0; i < result; i++) {
		cout << used_arr[i] << " ";
	}
	cout << "\n";

	return 0;
}