#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<pair<int, double>> increase{ {1, 1.05}, {3, 1.2}, {5, 1.35} };

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	vector<int> arr(15);
	int h, y;
	cin >> h >> y;

	arr[1] = h;
	for (int i = 2; i <= y + 1; i++) {
		for (int k = 0; k < increase.size(); k++) {
			if (i - increase[k].first < 1) continue;
			arr[i] = max(arr[i], (int)(arr[i - increase[k].first] * increase[k].second));
		}
	}

	cout << arr[y + 1];

	return 0;
}