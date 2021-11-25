#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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


	vector<bool> is_able_zero(10, true);
	vector<pair<ll, char>> arr(10);
	for (int i = 0; i < 10; i++) {
		arr[i].second = 'A' + i;
	}

	int n;
	cin >> n;

	// String 입력
	vector<string> s(n);
	for (int i = 0; i < n; i++) {
		cin >> s[i];
		is_able_zero[s[i][0] - 'A'] = false;

		for (int j = 0; j < 10; j++) {
			ll sum = 0;
			for (char c : s[i]) {
				sum *= 10;
				if (c == 'A' + j) {
					sum += 1;
				}
			}
			arr[j].first += sum;
		}
	}

	sort(arr.begin(), arr.end());

	char zero_alpha = 'A';
	for (int i = 0; i < 10; i++) {
		if (is_able_zero[arr[i].second - 'A']) {
			zero_alpha = arr[i].second;
			break;
		}
	}

	ll result = 0;
	int value = 9;
	for (int i = 9; i >= 0; i--) {
		if (arr[i].second == zero_alpha) continue;
		result += arr[i].first * value;
		value--;
	}

	cout << result;

	return 0;
}