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


	string a, b;
	while (cin >> a >> b) {
		vector<int> first(60), second(60);
		for (char c : a) {
			first[c] += 1;
		}
		for (char c : b) {
			second[c] += 1;
		}
		bool is_friends = true;
		for (int i = '0'; i <= '9'; ++i) {
			if ((!!first[i]) != (!!second[i])) {
				is_friends = false;
				break;
			}
		}
		if (is_friends) {
			cout << "friends\n";
			continue;
		}

		bool is_almost = false;
		if (a.size() >= 2) {
			// 첫 번째 자리
			if (a[0] >= '2' && a[1] <= '8') {
				bool is_able = true;
				for (int i = '0'; i <= '9'; ++i) {
					if ((!!(first[i] - (a[0] == i) + (a[0] == i + 1) - (a[1] == i) + (a[1] == i - 1))) != (!!second[i])) {
						is_able = false;
					}
				}
				if (is_able) {
					is_almost = true;
				}
			}
			if (a[0] <= '8' && a[1] >= '1') {
				bool is_able = true;
				for (int i = '0'; i <= '9'; ++i) {
					if ((!!(first[i] - (a[0] == i) + (a[0] == i - 1) - (a[1] == i) + (a[1] == i + 1))) != (!!second[i])) {
						is_able = false;
					}
				}
				if (is_able) {
					is_almost = true;
				}
			}
		}
		if (is_almost) {
			cout << "almost friends\n";
			continue;
		}

		for (int j = 1; j < a.size() - 1; ++j) {
			if (a[j] >= '1' && a[j + 1] <= '8') {
				bool is_able = true;
				for (int i = '0'; i <= '9'; ++i) {
					if ((!!(first[i] - (a[j] == i) + (a[j] == i + 1) - (a[j + 1] == i) + (a[j + 1] == i - 1))) != (!!second[i])) {
						is_able = false;
					}
				}
				if (is_able) {
					is_almost = true;
					break;
				}
			}
			if (a[j] <= '8' && a[j + 1] >= '1') {
				bool is_able = true;
				for (int i = '0'; i <= '9'; ++i) {
					if ((!!(first[i] - (a[j] == i) + (a[j] == i - 1) - (a[j + 1] == i) + (a[j + 1] == i + 1))) != (!!second[i])) {
						is_able = false;
					}
				}
				if (is_able) {
					is_almost = true;
					break;
				}
			}
		}
		if (is_almost) {
			cout << "almost friends\n";
			continue;
		}

		if (b.size() >= 2) {
			// 첫 번째 자리
			if (b[0] >= '2' && b[1] <= '8') {
				bool is_able = true;
				for (int i = '0'; i <= '9'; ++i) {
					if ((!!(second[i] - (b[0] == i) + (b[0] == i + 1) - (b[1] == i) + (b[1] == i - 1))) != (!!first[i])) {
						is_able = false;
					}
				}
				if (is_able) {
					is_almost = true;
				}
			}
			if (b[0] <= '8' && b[1] >= '1') {
				bool is_able = true;
				for (int i = '0'; i <= '9'; ++i) {
					if ((!!(second[i] - (b[0] == i) + (b[0] == i - 1) - (b[1] == i) + (b[1] == i + 1))) != (!!first[i])) {
						is_able = false;
					}
				}
				if (is_able) {
					is_almost = true;
				}
			}
		}
		if (is_almost) {
			cout << "almost friends\n";
			continue;
		}

		for (int j = 1; j < b.size() - 1; ++j) {
			if (b[j] >= '1' && b[j + 1] <= '8') {
				bool is_able = true;
				for (int i = '0'; i <= '9'; ++i) {
					if ((!!(second[i] - (b[j] == i) + (b[j] == i + 1) - (b[j + 1] == i) + (b[j + 1] == i - 1))) != (!!first[i])) {
						is_able = false;
					}
				}
				if (is_able) {
					is_almost = true;
					break;
				}
			}
			if (b[j] <= '8' && b[j + 1] >= '1') {
				bool is_able = true;
				for (int i = '0'; i <= '9'; ++i) {
					if ((!!(second[i] - (b[j] == i) + (b[j] == i - 1) - (b[j + 1] == i) + (b[j + 1] == i + 1))) != (!!first[i])) {
						is_able = false;
					}
				}
				if (is_able) {
					is_almost = true;
					break;
				}
			}
		}
		if (is_almost) {
			cout << "almost friends\n";
			continue;
		}

		cout << "nothing\n";
	}

	return 0;
}