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


	int current_tc = 1;
	while (true) {
		int n;
		cin >> n;
		cin.ignore();
		if (n == 0)break;

		vector<pair<string, string>>arr(n);
		for (int i = 0; i < n; ++i) {
			getline(cin, arr[i].second);
			for (char c : arr[i].second) {
				if (isalpha(c)) {
					arr[i].first += tolower(c);
				}
				else {
					arr[i].first += c;
				}
			}
		}

		sort(arr.begin(), arr.end());
		cout << current_tc << "\n";
		for (int i = 0; i < n; ++i) {
			cout << arr[i].second << "\n";
		}
		current_tc += 1;
	}

	return 0;
}