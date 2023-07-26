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
	for (int current_tc = 1; current_tc <= tc; ++current_tc) {
		int n, m;
		cin >> n >> m;
		vector<int> arr(m);
		for (int i = 0; i < m; ++i) {
			cin >> arr[i];
		}
		sort(arr.begin(), arr.end());

		int first_count = 0;
		int first_score = 0;
		int time = 0;
		for (int i = 0; i < m; ++i) {
			if (time + arr[i] > n) break;
			time += arr[i];
			first_count += 1;
			first_score += time;
		}

		int second_count = 0;
		int second_score = 0;
		time = 0;
		for (int i = m - 1; i >= 0; --i) {
			if (time + arr[i] > n) break;
			time += arr[i];
			second_count += 1;
			second_score += time;
		}

		cout << "Scenario #" << current_tc << ":\n";
		if (first_count > second_count) {
			cout << "Steve wins with " << first_count << " solved problems and a score of " << first_score << ".";
		}
		else if (first_count < second_count) {
			cout << "Linus wins with " << second_count << " solved problems and a score of " << second_score << ".";
		}
		else if (first_count == second_count) {
			if (first_score <= second_score) {
				cout << "Steve wins with " << first_count << " solved problems and a score of " << first_score << ".";
			}
			else {
				cout << "Linus wins with " << second_count << " solved problems and a score of " << second_score << ".";
			}
		}
		cout << "\n\n";
	}

	return 0;
}