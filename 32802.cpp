#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	string s;
	ll time, a, b;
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
		cin >> arr[i].s >> arr[i].time >> arr[i].a >> arr[i].b;
	}
	int m;
	cin >> m;

	ll result_a = 0;
	ll result_b = 0;
	for (const Node& node : arr) {
		if (node.time >= m) continue;
		if (node.s == "CAUGHT") {
			result_a += node.a;
			result_b += node.b;
		}
		else {
			result_a -= node.a;
			result_b -= node.b;
		}
	}
	cout << result_a << " " << result_b << "\n";

	return 0;
}