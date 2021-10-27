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

	priority_queue<int, vector<int>, greater<int>> q;
	int limit = n * n;
	for (int i = 0; i < limit; i++) {
		int data;
		cin >> data;

		// 힙 크기가 n개이면 새 원소를 넣을지 말지 결정
		// log2(1500) == 10.?? 이므로 넣고 빼는데 오버헤드가 클 듯
		if (q.size() == n) {
			if (q.top() < data) {
				q.pop();
				q.push(data);
			}
		}
		else {
			q.push(data);
		}
	}

	cout << q.top();

	return 0;
}