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


	const vector<char>arr{ '0','1','2','3','4','5','6','7','8','9','A','B','C','D','E','F','G','H','I','J','K','L' };

	while (true) {
		string s;
		getline(cin, s);
		if (s == "#") break;

		int base, n;
		cin >> base >> n;
		int ori_n = n;
		cin.ignore();
		string result;
		while (n > 0) {
			int mod = n % base;
			result += arr[mod];
			n /= base;
		}
		reverse(result.begin(), result.end());
		cout << s << ", " << ori_n << ", " << result << "\n";
	}

	return 0;
}