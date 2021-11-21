#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


class Compare {
public:
	bool operator() (pair<int, int>& a, pair<int, int>& b) {
		if (a.first == b.first) {
			return a.second < b.second;
		}
		return a.first > b.first;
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

	priority_queue<pair<int, int>, vector<pair<int, int>>, Compare> q;
	for (int i = 0; i < n; i++) {
		int p, d;
		cin >> p >> d;
		q.push({ d, p });
	}

	vector<int> arr(10001);
	while (!q.empty()) {
		int index = q.top().first;
		int value = q.top().second;
		q.pop();

		if (arr[index] == 0) {
			arr[index] = value;
		}
		else {
			int min_index = 1;
			int min_value = arr[1];
			for (int i = 1; i < index; i++) {
				if (min_value > arr[i]) {
					min_index = i;
					min_value = arr[i];
				}
			}
			if (min_value < value) {
				arr[min_index] = value;
			}
		}
	}

	int result = 0;
	for (int i = 1; i <= 10000; i++) {
		result += arr[i];
	}

	cout << result;

	return 0;
}