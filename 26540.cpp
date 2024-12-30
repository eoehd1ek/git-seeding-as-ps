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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int n;
		cin >> n;
		vector<vector<int>> arr(n);
		cin.ignore();
		for (int i = 0; i < n; ++i) {
			string s;
			getline(cin, s);

			stringstream ss(s);
			string token;
			while (getline(ss, token, ' ')) {
				arr[i].push_back(stoi(token));
			}
		}

		int day;
		cin >> day;
		int result = 0;
		for (int i = 0; i < n; ++i) {
			int current_day = 0;
			for (int j = 0; j < arr[i].size(); ++j) {
				if (current_day > day) break;
				if (j == arr[i].size() - 1) {
					if (current_day == day) result += 1;
					if (arr[i][j] == -1) break;
					j = arr[i][j];
				}
				current_day += arr[i][j];
			}
		}
		cout << result << "\n";
	}

	return 0;
}