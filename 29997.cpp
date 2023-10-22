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
	int k;
	cin >> s >> k;
	int n = s.size();
	string result = string(n, '0');
	for (int i = 0; i < k; ++i) {
		vector<char> arr;
		for (int j = i; j < n; j += k) {
			arr.push_back(s[j]);
		}
		sort(arr.begin(), arr.end());
		for (int j = 0; j < arr.size(); ++j) {
			result[j * k + i] = arr[j];
		}
	}
	cout << result << "\n";

	return 0;
}