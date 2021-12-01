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


	int n, m;
	cin >> n >> m;

	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	// pair< value, index >
	priority_queue< pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>> > q;

	for (int i = 0; i < n; i++) {
		q.push({ arr[i], i });
		while (q.top().second < i - m + 1) {
			q.pop();
		}
		cout << q.top().first << " ";
	}

	return 0;
}