#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


string zeros;

bool compare(string a, string b) {
	string first = a + b;
	string second = b + a;
	return first < second;
}

bool zero_compare(string a, string b) {
	string first = a + zeros + b;
	string second = b + zeros + a;
	return first < second;
}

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
	vector<string> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	sort(arr.begin(), arr.end(), compare);
	int zero_count = 0;
	for (string s : arr) {
		if (s[0] == '0') {
			zeros += s;
			zero_count++;
		}
	}
	if (zero_count == n) {
		cout << "INVALID";
	}
	else {
		int first_index = min_element(arr.begin() + zero_count, arr.end(), zero_compare) - arr.begin();
		cout << arr[first_index];
		for (int i = 0; i < n; i++) {
			if (i == first_index)continue;
			cout << arr[i];
		}
	}
	cout << "\n";

	return 0;
}