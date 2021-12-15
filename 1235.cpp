#define	_CRT_SECURE_NO_WARNINGS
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


	int n;
	cin >> n;

	vector<string >arr(n);
	for (int i = 0; i < n; i++) {
		string s;
		cin >> s;
		reverse(s.begin(), s.end());
		arr[i] = s;
	}

	sort(arr.begin(), arr.end());

	int result;
	for (result = 1; ; result++) {
		bool is_unick = true;

		for (int i = 0; i < arr.size() - 1; i++) {
			if (arr[i].substr(0, result) == arr[i + 1].substr(0, result)) {
				is_unick = false;
				break;
			}
		}

		if (is_unick) {
			break;
		}
	}

	cout << result;

	return 0;
}