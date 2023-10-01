#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	ll a, b, c;
};

ll get_distance(const Node& a, const  Node& b) {
	return (a.a - b.a) * (a.a - b.a) + (a.b - b.b) * (a.b - b.b) + (a.c - b.c) * (a.c - b.c);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	vector<Node> arr(16);
	for (int i = 0; i < 16; ++i) {
		cin >> arr[i].a >> arr[i].b >> arr[i].c;
	}

	while (true) {
		ll a, b, c;
		cin >> a >> b >> c;
		if (a == -1 && b == -1 && c == -1) break;

		ll distance = INF;
		Node result;
		for (int i = 0; i < 16; ++i) {
			ll current_distance = get_distance(arr[i], { a,b,c });
			if (current_distance < distance) {
				result = arr[i];
				distance = current_distance;
			}
		}

		cout << "(" << a << "," << b << "," << c << ") maps to (" << result.a << "," << result.b << "," << result.c << ")\n";
	}

	return 0;
}