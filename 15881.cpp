#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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

	string s;
	cin >> s;

	string ppap = "pPAp";
	int result = 0;
	for (int i = 0; i < s.size(); i++) {
		if (s[i] == ppap[0]) {
			bool is_ppap = true;
			for (int j = 1; j < ppap.size(); j++) {
				if (s[i + j] != ppap[j]) {
					is_ppap = false;
					break;
				}
			}

			if (is_ppap) {
				result++;
				i += 3;
			}
		}
	}

	cout << result;

	return 0;
}