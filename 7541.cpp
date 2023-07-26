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


	vector<int> len7arr{ 9,7,3, 9,7,3,9 };
	vector<int> len6arr{ 7,3, 9,7,3,9 };

	int tc;
	cin >> tc;
	for (int current_tc = 1; current_tc <= tc; ++current_tc) {
		string s;
		cin >> s;

		int sum = 0;
		int mul = 0;
		int index = 0;
		for (int i = 0; i < s.size(); ++i) {
			char c = s[i];
			if (c == '?') {
				if (s.size() == 7) {
					mul = len7arr[i];
				}
				else {
					mul = len6arr[i];
				}
				index = i;
			}
			else {
				int num = c - '0';
				int m;
				if (s.size() == 7) {
					m = len7arr[i];
				}
				else {
					m = len6arr[i];
				}
				sum += num * m;
			}
		}

		string result = s;
		for (int i = 0; i <= 9; ++i) {
			if (((mul * i) + sum) % 10 == 0) {
				result[index] = i + '0';
				break;
			}
		}

		cout << "Scenario #" << current_tc << ":\n";
		cout << result << "\n\n";
	}

	return 0;
}