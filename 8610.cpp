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


	int n;
	char high;
	cin >> n >> high;
	string s;
	cin >> s;

	vector<int> arr(129);
	for (char c : s) {
		arr[c] += 1;
	}

	int max_char = max_element(arr.begin(), arr.end()) - arr.begin();
	int diff = abs((high + 26) - max_char) % 26;
	string result;
	for (char c : s) {
		char add = ((c - 'A' + diff) % 26) + 'A';
		result += add;
	}
	cout << result << "\n";

	return 0;
}