#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	int a, b;
	char c;
};

bool comapre(const Node& x, const Node& y) {
	if (x.b != y.b) return x.b < y.b;
	return x.a < y.a;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	int n, m;
	cin >> n >> m;
	vector<Node> arr(m);
	for (int i = 0; i < m; ++i) {
		cin >> arr[i].a >> arr[i].b >> arr[i].c;
	}
	sort(arr.begin(), arr.end(), comapre);

	string result;
	for (int i = 0; i < m; ++i) {
		result += arr[i].c;
	}
	cout << result << "\n";

	return 0;
}
