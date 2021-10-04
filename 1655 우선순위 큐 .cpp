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

	priority_queue<int> maxheap;		// 1, 2, 3
	priority_queue<int, vector<int>, greater<int>> minheap;	// 4, 5
	
	int value;
	cin >> value;
	maxheap.push(value);
	cout << value << "\n";

	for (int i = 1; i < n; i++) {
		int value;
		cin >> value;

		if (maxheap.size() == minheap.size()) {
			maxheap.push(value);
		}
		else {
			minheap.push(value);
		}
		
		if (maxheap.top() > minheap.top()) {
			int max_top = maxheap.top();
			maxheap.pop();

			int min_top = minheap.top();
			minheap.pop();

			maxheap.push(min_top);
			minheap.push(max_top);
		}

		cout << maxheap.top() << "\n";;
	}

	return 0;
}