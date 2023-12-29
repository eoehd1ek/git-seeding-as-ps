#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	int first, second, index;

	bool operator<(const Node& o) {
		if (first == o.first) {
			return second < o.second;
		}
		return first < o.first;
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
	vector<Node> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i].first >> arr[i].second;
		arr[i].index = i + 1;
	}
	sort(arr.begin(), arr.end());
	cout << n / 2 << "\n";
	for (int i = 0; i < n / 2 * 2; i += 2) {
		cout << arr[i].index << " " << arr[i + 1].index << "\n";
	}

	return 0;
}