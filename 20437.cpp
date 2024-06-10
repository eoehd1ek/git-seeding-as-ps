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
		string s;
		cin >> s;
		int k;
		cin >> k;

		int first_result = INF;
		for (int i = 0; i < 26; ++i) {
			const char target = 'a' + i;
			int l = 0;
			int r = 0;
			vector<int> arr(129);
			while (r < s.size()) {
				const int target_cnt = arr[target];
				if (target_cnt < k) {
					arr[s[r]] += 1;
					r += 1;
					continue;
				}
				first_result = min(first_result, r - l);
				arr[s[l]] -= 1;
				l += 1;
			}
			while (l < s.size()) {
				const int target_cnt = arr[target];
				if (target_cnt == k) {
					first_result = min(first_result, r - l);
				}
				arr[s[l]] -= 1;
				l += 1;
			}
		}
		if (first_result == INF) {
			cout << -1 << "\n";
			continue;
		}

		int second_result = -1;
		for (int i = 0; i < 26; ++i) {
			const char target = 'a' + i;
			int l = 0;
			int r = 1;
			vector<int> arr(129);
			arr[s[l]] += 1;
			while (r < s.size()) {
				const int target_cnt = arr[target];
				if (target_cnt < k) {
					arr[s[r]] += 1;
					r += 1;
					continue;
				}
				if (target_cnt == k && s[l] == target && s[r - 1] == target) {
					second_result = max(second_result, r - l);
				}
				arr[s[l]] -= 1;
				l += 1;
			}
			while (l < s.size()) {
				const int target_cnt = arr[target];
				if (target_cnt == k && s[l] == target && s[r - 1] == target) {
					second_result = max(second_result, r - l);
				}
				arr[s[l]] -= 1;
				l += 1;
			}
		}

		if (first_result == -1 || second_result == -1) {
			cout << -1 << "\n";
			continue;
		}
		cout << first_result << " " << second_result << "\n";
	}

	return 0;
}