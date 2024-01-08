#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	string name;
	int r, g, b;
};

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	vector<Node> arr{
		{"White", 255, 255, 255},
		{ "Silver",192	,192	,192 },
		{ "Gray",128	,128	,128 },
		{ "Black",0	,0	,0 },
		{ "Red"	,255	,0	,0 },
		{ "Maroon",128	,0	,0 },
		{ "Yellow",255	,255	,0 },
		{ "Olive",128	,128	,0 },
		{ "Lime",0	,255	,0 },
		{ "Green",0	,128	,0 },
		{ "Aqua",0	,255	,255 },
		{ "Teal",0	,128	,128 },
		{ "Blue",0	,0	,255 },
		{ "Navy",0	,0	,128 },
		{ "Fuchsia",255	,0	,255 },
		{ "Purple",128	,0	,128 }
	};

	while (true) {
		int r, g, b;
		cin >> r >> g >> b;
		if (r == -1) break;

		string result;
		int diff = INF;
		for (const Node& node : arr) {
			int current_diff = pow(node.r - r, 2) + pow(node.g - g, 2) + pow(node.b - b, 2);
			if (current_diff < diff) {
				result = node.name;
				diff = current_diff;
			}
		}
		cout << result << "\n";
	}

	return 0;
}