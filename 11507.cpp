#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	char c;
	int n;

	bool operator==(const Node& other) {
		return c == other.c && n == other.n;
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


	vector<Node> arr;
	string s;
	cin >> s;
	for (int i = 0; i < s.size(); i += 3) {
		Node node;
		node.c = s[i];
		node.n = (s[i + 1] - '0') * 10;
		node.n += (s[i + 2] - '0');
		arr.push_back(node);
	}

	bool is_crash = false;
	for (int i = 0; i < arr.size(); ++i) {
		for (int j = i + 1; j < arr.size(); ++j) {
			if (arr[i] == arr[j]) {
				is_crash = true;
				break;
			}
		}
	}

	if (is_crash) {
		cout << "GRESKA";
	}
	else {
		vector<int> result(4, 13);
		for (int i = 0; i < arr.size(); ++i) {
			if (arr[i].c == 'P') {
				result[0] -= 1;
			}
			else if (arr[i].c == 'K') {
				result[1] -= 1;
			}
			else if (arr[i].c == 'H') {
				result[2] -= 1;
			}
			else if (arr[i].c == 'T') {
				result[3] -= 1;
			}
		}
		for (int i = 0; i < 4; ++i) {
			cout << result[i] << " ";
		}
	}
	cout << "\n";

	return 0;
}