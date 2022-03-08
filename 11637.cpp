#define	_CRT_SECURE_NO_WARNINGS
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
		int n;
		cin >> n;

		vector<pair<int, int>> arr(n);
		int sum = 0;
		for (int i = 0; i < n; i++) {
			cin >> arr[i].first;
			arr[i].second = i;
			sum += arr[i].first;
		}

		sort(arr.begin(), arr.end(), greater<>());

		// 유일한 최다 득표자가 없는 경우
		if (arr[0].first == arr[1].first) {
			cout << "no winner";
		}
		else {
			int most_voters = arr.front().first;
			int mid = sum / 2;
			int winner = arr.front().second + 1;
			if (most_voters > mid) {
				cout << "majority ";
			}
			else {
				cout << "minority ";
			}
			cout << "winner " << winner;
		}
		cout << "\n";
	}

	return 0;
}