#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	vector<string> month_name{ "",
		"Jan",
		"Feb",
		"Mar",
		"Apr",
		"May",
		"Jun",
		"Jul",
		"Aug",
		"Sep",
		"Oct",
		"Nov",
		"Dec",
	};

	int current_tc = 1;
	while (true) {
		int n;
		cin >> n;
		if (n == 0)break;

		vector<int> month(13);
		for (int i = 0; i < n; ++i) {
			int a, b, c;
			cin >> a >> b >> c;
			month[b] += 1;
		}

		cout << "Case #" << current_tc << ":\n";
		for (int i = 1; i <= 12; ++i) {
			cout << month_name[i] << ":";
			for (int j = 0; j < month[i]; ++j) {
				cout << "*";
			}
			cout << "\n";
		}
		current_tc += 1;
	}

	return 0;
}