#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
#include <unordered_set>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool is_palin(const string& s) {
	for (int i = 0; i < s.size() / 2; i++) {
		if (s[i] != s[s.size() - 1 - i]) {
			return false;
		}
	}
	return true;
}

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

		vector<string> arr(n);
		for (int i = 0; i < n; i++) {
			cin >> arr[i];
		}

		bool is_find = false;
		for (int i = 0; i < n; i++) {
			for (int j = i + 1; j < n; j++) {
				if (is_palin(arr[i] + arr[j])) {
					is_find = true;
					cout << arr[i] + arr[j] << "\n";
					break;
				}
				if (is_palin(arr[j] + arr[i])) {
					is_find = true;
					cout << arr[j] + arr[i] << "\n";;
					break;
				}
			}
			if (is_find) break;
		}

		if (!is_find) {
			cout << "0\n";
		}
	}

	return 0;
}