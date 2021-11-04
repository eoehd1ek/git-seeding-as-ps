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


	string s;
	cin >> s;

	bool is_in_zero = false;
	int sum = 0;
	vector<int> arr(s.size());
	for (int i = 0; i < s.size(); i++) {
		arr[i] = s[i] - '0';
		sum += arr[i];
		if (s[i] == '0') is_in_zero = true;
	}

	if (is_in_zero && sum % 3 == 0) {
		sort(arr.begin(), arr.end(), greater<>());
		for (int i : arr) {
			cout << i;
		}
	}
	else {
		cout << -1;
	}

	return 0;
}