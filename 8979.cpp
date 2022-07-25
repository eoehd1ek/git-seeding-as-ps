#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	int country;
	int a, b, c;
	int rank;
};

bool compare(const Node& a, const Node& b) {
	if (a.a == b.a) {
		if (a.b == b.b) {
			return a.c > b.c;
		}
		return a.b > b.b;
	}
	return a.a > b.a;
}

bool is_same_node(const Node& a, const Node& b) {
	if (a.a == b.a && a.b == b.b && a.c == b.c) {
		return true;
	}
	else {
		return false;
	}
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, k;
	cin >> n >> k;

	vector<Node> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i].country >> arr[i].a >> arr[i].b >> arr[i].c;
	}

	sort(arr.begin(), arr.end(), compare);
	arr[0].rank = 1;
	for (int i = 1; i < n; i++) {
		if (is_same_node(arr[i], arr[i - 1])) {
			arr[i].rank = arr[i - 1].rank;
		}
		else {
			arr[i].rank = i + 1;
		}
	}

	int result = 0;
	for (int i = 0; i < n; i++) {
		if (arr[i].country == k) {
			result = arr[i].rank;
			break;
		}
	}
	cout << result << "\n";

	return 0;
}