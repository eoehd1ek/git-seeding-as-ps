#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	int index;
	int start_time;
	int end_time;
	string context;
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
	while (true) {
		Node node;
		cin >> node.index;

		char deli;
		int sh, sm, sc, smc;
		cin >> sh >> deli >> sm >> deli >> sc >> deli >> smc;
		node.start_time = sh * 3600000 + sm * 60000 + sc * 1000 + smc;
		cin >> deli >> deli >> deli;
		int eh, em, ec, emc;
		cin >> eh >> deli >> em >> deli >> ec >> deli >> emc;
		node.end_time = eh * 3600000 + em * 60000 + ec * 1000 + emc;
		cin.ignore();
		bool is_break = false;
		while (true) {
			string s;
			getline(cin, s);
			if (s == "#") {
				is_break = true;
				node.context.pop_back();
				break;
			}
			if (s.empty()) break;
			node.context += s;
			node.context += "\n";
		}
		arr.push_back(node);
		if (is_break) break;
	}

	int diff;
	cin >> diff;
	for (const Node& node : arr) {
		cout << node.index << "\n";

		int start_time = node.start_time + diff;
		int sh = start_time / 3600000;
		int sm = start_time % 3600000 / 60000;
		int sc = start_time % 60000 / 1000;
		int smc = start_time % 1000;
		cout << setfill('0');
		cout << setw(2);
		cout << setfill('0') << setw(2) << sh << ":" << setfill('0') << setw(2) << sm << ":" << setfill('0') << setw(2) << sc << "," << setfill('0') << setw(3) << smc << " --> ";

		int end_time = node.end_time + diff;
		int eh = end_time / 3600000;
		int em = end_time % 3600000 / 60000;
		int ec = end_time % 60000 / 1000;
		int emc = end_time % 1000;
		cout << setfill('0') << setw(2) << eh << ":" << setfill('0') << setw(2) << em << ":" << setfill('0') << setw(2) << ec << "," << setfill('0') << setw(3) << emc << "\n";
		cout << node.context << "\n";
	}
	cout << "#\n";

	return 0;
}