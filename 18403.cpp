#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool is_result(int n) {
	if (n % 400 == 0) {
		return true;
	}
	if (n % 100 == 0) {
		return false;
	}
	if (n % 4 == 0) return true;
	return false;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int tc;
	cin >> tc;
	cin.ignore();
	while (tc-- > 0) {
		string s;
		getline(cin, s);

		stringstream ss(s);
		string token;
		while (getline(ss, token, ',')) {
			int n = stoi(token);
			if (is_result(n)) {
				cout << n << " ";
			}
		}
		cout << "\n";
	}

	return 0;
}