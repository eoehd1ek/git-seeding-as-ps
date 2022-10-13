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


	int  n;
	cin >> n;

	int result = 0;
	while (n > 0) {
		string s = to_string(n);
		int index = s.find("1");
		if (index != string::npos) {
			string deleted_s = s.substr(0, index) + s.substr(index + 1);

			if (deleted_s.empty()) {
				n = 0;
			}
			else {
				n = stoi(deleted_s);
			}
		}
		else {
			n--;
		}
		result++;
	}

	cout << result << "\n";

	return 0;
}