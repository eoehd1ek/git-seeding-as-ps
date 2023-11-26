#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	int first, second, value;

	bool operator<(const Node& o) const {
		if (value != o.value) {
			return value > o.value;
		}
		if (first != o.first) {
			return first < o.first;
		}
		return second < o.second;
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
	vector<int> first(n);
	for (int i = 0; i < n; ++i) {
		cin >> first[i];
	}
	int m;
	cin >> m;
	vector<int> second(m);
	for (int i = 0; i < m; ++i) {
		cin >> second[i];
	}

	vector<Node> arr;
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			if (first[i] == second[j]) {
				arr.push_back({ i,j,first[i] });
			}
		}
	}

	sort(arr.begin(), arr.end());
	vector<int> result;
	int i = -1;
	int j = -1;
	for (const Node& node : arr) {
		if (i < node.first && j < node.second) {
			result.push_back(node.value);
			i = node.first;
			j = node.second;
		}
	}

	cout << result.size() << "\n";
	for (int i : result) {
		cout << i << " ";
	}
	cout << "\n";

	return 0;
}