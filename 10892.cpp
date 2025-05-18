#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	int x, y, index;

	bool operator < (const Node& o) const {
		if (x == o.x) {
			return y < o.y;
		}
		return x < o.x;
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
	vector<Node> arr(n * 3);
	for (int i = 0; i < n * 3; ++i) {
		cin >> arr[i].x >> arr[i].y;
		arr[i].index = i + 1;
	}

	sort(arr.begin(), arr.end());

	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < 3; ++j) {
			cout << arr[i * 3 + j].index << " ";
		}
		cout << "\n";
	}

	return 0;
}