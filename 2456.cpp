#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	int index, score, three, two;
	bool operator<(const Node& other) const {
		if (score != other.score) {
			return score > other.score;
		}
		if (three != other.three) {
			return three > other.three;
		}
		if (two != other.two) {
			return two > two;
		}
		return false;
	}

	bool operator==(const Node& other) const {
		if (score != other.score || three != other.three || two != other.two) {
			return false;
		}
		return true;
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


	vector<Node>arr(3);
	arr[0].index = 1;
	arr[1].index = 2;
	arr[2].index = 3;

	int n;
	cin >> n;
	for (int i = 0; i < n; ++i) {
		int a, b, c;
		cin >> a >> b >> c;

		arr[0].score += a;
		if (a == 3) {
			arr[0].three += 1;
		}
		else if (a == 2) {
			arr[0].two += 1;
		}

		arr[1].score += b;
		if (b == 3) {
			arr[1].three += 1;
		}
		else if (b == 2) {
			arr[1].two += 1;
		}

		arr[2].score += c;
		if (c == 3) {
			arr[2].three += 1;
		}
		else if (c == 2) {
			arr[2].two += 1;
		}
	}
	sort(arr.begin(), arr.end());

	if (arr[0] == arr[1]) {
		cout << 0 << " " << arr[0].score;
	}
	else {
		cout << arr[0].index << " " << arr[0].score;
	}
	cout << "\n";

	return 0;
}