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


	const int SIZE = 6;
	int n;
	cin >> n;

	vector<pair<int, int>> arr(SIZE);
	for (int i = 0; i < SIZE; i++) {
		cin >> arr[i].first >> arr[i].second;
	}

	int result = 0;
	for (int i = 0; i < SIZE + 2; i++) {
		if ((arr[i % SIZE].first == arr[(i + 2) % SIZE].first)
			&& (arr[(i + 1) % SIZE].first == arr[(i + 3) % SIZE].first)) {

			int x = arr[i % SIZE].second + arr[(i + 2) % SIZE].second;
			int y = arr[(i + 1) % SIZE].second + arr[(i + 3) % SIZE].second;
			int max_area = x * y;

			int min_x = arr[(i + 2) % SIZE].second;
			int min_y = arr[(i + 1) % SIZE].second;
			int min_area = min_x * min_y;

			int total_area = max_area - min_area;
			result = total_area * n;
			break;
		}
	}

	cout << result << "\n";

	return 0;
}