#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>

using namespace std;

struct cmpGrater {
	bool operator() (pair<int, int> a, pair<int, int> b) {
		return a.first < b.first;
	}
};

struct cmpLess {
	bool operator() (pair<int, int> a, pair<int, int> b) {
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

	int t;
	cin >> t;

	for (int tc = 0; tc < t; tc++) {
		priority_queue<pair<int, int>, vector<pair<int, int>>, cmpLess> minHeap;
		priority_queue<pair<int, int>, vector<pair<int, int>>, cmpGrater> maxHeap;
		bool isPop[1000000] = { false };	// pop 되면 true

		char c;
		int item = 0;
		int index = 0;
		int k, n;
		cin >> k;

		for (int i = 0; i < k; i++) {
			cin >> c >> n;
			if (c == 'I') {
				minHeap.push({ n, index });
				maxHeap.push({ n, index });

				index++;
				item++;
			}
			else if (c == 'D') {
				if (item > 0) {
					if (n == 1) {	// 최대값 삭제
						while (isPop[maxHeap.top().second]) {
							maxHeap.pop();
						}
						isPop[maxHeap.top().second] = true;
						maxHeap.pop();
						while (!maxHeap.empty() && isPop[maxHeap.top().second]) {
							maxHeap.pop();
						}
					}
					else {			// 최소값 삭제
						while (isPop[minHeap.top().second]) {
							minHeap.pop();
						}
						isPop[minHeap.top().second] = true;
						minHeap.pop();
						while (!minHeap.empty() && isPop[minHeap.top().second]) {
							minHeap.pop();
						}
					}
					item--;
				}
			}
		}

		// 다른 힙에서 삭제된 요소를 지우기 위한 코드
		while (!maxHeap.empty() && isPop[maxHeap.top().second]) {
			maxHeap.pop();
		}
		while (!minHeap.empty() && isPop[minHeap.top().second]) {
			minHeap.pop();
		}

		if (minHeap.empty()) {
			cout << "EMPTY\n";
		}
		else {
			cout << maxHeap.top().first << " " << minHeap.top().first << "\n";
		}
	}

	return 0;
}