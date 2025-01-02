#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	int t, sheet, number;

	bool operator<(const Node& other) const {
		return t < other.t;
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


	int x, c, k;
	cin >> x >> c >> k;
	vector<Node> arr(k);
	for (int i = 0; i < k; ++i) {
		cin >> arr[i].t >> arr[i].sheet >> arr[i].number;
	}
	sort(arr.begin(), arr.end());

	vector<int> sheet_info(c + 1);
	vector<int> student_pick(x + 1);
	for (const Node& node : arr) {
		if (sheet_info[node.sheet] != 0) {
			continue;
		}
		const int prev_sheet = student_pick[node.number];
		sheet_info[prev_sheet] = 0;

		sheet_info[node.sheet] = node.number;
		student_pick[node.number] = node.sheet;
	}

	for (int i = 1; i <= x; ++i) {
		if (student_pick[i] == 0) continue;
		cout << i << " " << student_pick[i] << "\n";
	}

	return 0;
}