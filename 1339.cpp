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


	vector<pair<ll, char>> arr(26);
	for (int i = 0; i < 10; i++) {
		arr[i].second = 'A' + i;
	}

	int n;
	cin >> n;

	// String 입력
	vector<string> s(n);
	for (int i = 0; i < n; i++) {
		cin >> s[i];

		for (int j = 0; j < arr.size(); j++) {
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

	ll result = 0;
	int value = 9;
	for (int i = 0; i < 10; i++) {
		result += arr[arr.size() - 1 - i].first * value;
		value--;
	}

	cout << result;

	return 0;
}