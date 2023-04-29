#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	ll x, l;
	char c;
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
		cin >> arr[i].x;
	}
	for (int i = 0; i < n; ++i) {
		cin >> arr[i].l;
	}

	for (int i = 0; i < n; ++i) {
		cin >> arr[i].c;
	}

	bool is_not_printed = true;
	for (int i = 0; i < n; ++i) {
		const Node& a = arr[i];
		for (int j = i + 1; j < n; ++j) {
			const Node& b = arr[j];
			if ((abs(a.x - b.x) <= a.l + b.l) && a.c != b.c) {
				cout << "YES" << "\n" << i + 1 << " " << j + 1 << "\n";
				is_not_printed = false;
				break;
			}
		}
		if (!is_not_printed) break;
	}
	if (is_not_printed) {
		cout << "NO" << "\n";
	}

	return 0;
}