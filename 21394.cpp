#define _CRT_SECURE_NO_WARNINGS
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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		vector<int> arr(10);
		int total = 0;
		for (int i = 1; i <= 9; ++i) {
			cin >> arr[i];
			total += arr[i];
		}

		deque<int> q;
		bool direction = total % 2 == 1;
		arr[9] += arr[6];
		arr[6] = 0;

		for (int i = 1; i <= 9; ++i) {
			for (int j = 0; j < arr[i]; ++j) {
				if (direction) {
					q.push_front(i);
				}
				else {
					q.push_back(i);
				}
				direction = !direction;
			}
		}

		for (int i : q) {
			cout << i << " ";
		}
		cout << "\n";
	}

	return 0;
}