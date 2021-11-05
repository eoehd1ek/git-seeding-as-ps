#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	int start;
	int end;
	int distance;
};

bool compare(const Node& a, const Node& b) {
	if (a.start != b.start) {
		return a.start < b.start;
	}
	else if (a.distance != b.distance) {
		return a.distance < b.distance;
	}
	else {
		return a.end < b.end;
	}
}

const int LIMIT = 10001;
int n, goal;
vector<Node> arr;

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	cin >> n >> goal;

	arr = vector<Node>(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i].start >> arr[i].end >> arr[i].distance;
	}
	sort(arr.begin(), arr.end(), compare);

	// dp 초기화
	vector<int> dp(LIMIT);
	for (int i = 0; i <= goal; i++) {
		dp[i] = i;
	}

	for (const Node& n : arr) {
		for (int i = n.end; i <= goal; i++) {
			dp[i] = min(dp[i], n.distance + dp[n.start] + (i - n.end));
		}
	}

	cout << dp[goal];

	return 0;
}