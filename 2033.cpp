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

	vector<int> arr(s.size());
	for (int i = s.size() - 1; i >= 0; i--) {
		arr[i] = s[i] - '0';
	}

	for (int i = arr.size() - 1; i >= 1; i--) {
		if (arr[i] >= 5) {
			arr[i - 1]++;
		}
		arr[i] = 0;
	}

	for (int i = 0; i < arr.size(); i++) {
		cout << arr[i];
	}

	return 0;
}