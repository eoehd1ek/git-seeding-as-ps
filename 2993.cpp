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


	string s;
	cin >> s;

	string result = s;
	string arr[3];

	for (int i = 1; i < s.size() - 1; i++) {
		for (int j = 1; i + j < s.size(); j++) {
			arr[0] = s.substr(0, i);
			arr[1] = s.substr(i, j);
			arr[2] = s.substr(i + j);


			for (int k = 0; k < 3; k++) {
				reverse(arr[k].begin(), arr[k].end());
			}

			string candi = arr[0] + arr[1] + arr[2];
			result = min(result, candi);
		}
	}

	cout << result << "\n";

	return 0;
}