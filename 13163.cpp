#define	_CRT_SECURE_NO_WARNINGS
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
	cin >> n;
	cin.ignore();

	for (int i = 0; i < n; i++) {
		string result = "god";

		string s;
		getline(cin, s);

		string token;
		stringstream ss(s);
		bool is_first = true;
		while (getline(ss, token, ' ')) {
			if (is_first) {
				is_first = false;
				continue;
			}
			result += token;
		}
		cout << result << "\n";
	}

	return 0;
}