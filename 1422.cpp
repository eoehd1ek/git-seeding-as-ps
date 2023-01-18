#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool compare(string a, string b) {
	return a + b > b + a;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int k, n;
	cin >> k >> n;
	vector<string> arr(k);
	for (int i = 0; i < k; i++) {
		cin >> arr[i];
	}
	sort(arr.begin(), arr.end(), compare);

	int long_length_index = 0;
	int length = 0;
	for (int i = 0; i < k; i++) {
		if (arr[i].size() > length) {
			long_length_index = i;
			length = arr[i].size();
		}
	}

	for (int i = 0; i < k; i++) {
		cout << arr[i];
		if (long_length_index == i) {
			for (int j = 0; j < n - k; j++) {
				cout << arr[i];
			}
		}
	}
	cout << "\n";

	return 0;
}