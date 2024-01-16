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


	string s;
	vector<int> arr(256);
	while (getline(cin, s)) {
		for (char c : s) {
			arr[toupper(c)] += 1;
		}
	}

	int high = *max_element(arr.begin() + 'A', arr.begin() + 'Z' + 1);
	for (int i = high; i > 0; --i) {
		for (char j = 'A'; j <= 'Z'; ++j) {
			if (arr[j] >= i) {
				cout << j;
			}
			else {
				cout << ' ';
			}
		}
		cout << "\n";
	}

	cout << string(26, '-') << "\n";
	for (char i = 'A'; i <= 'Z'; ++i) {
		cout << i;
	}
	cout << "\n";

	return 0;
}