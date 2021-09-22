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


	int tc;
	cin >> tc;

	while (tc--) {
		string s;
		cin >> s;

		int start = 0;
		int end = s.size() - 1;
		int result = 0;
		while (start < end && result < 2) {
			if (s[start] != s[end]) {	// 회문과 다른 경우
				int inner_start = start+1;
				int inner_end = end;
				int result_s = 1;
				while (inner_start < inner_end) {
					if (s[inner_start] != s[inner_end]) {
						result_s++;
						break;
					}
					inner_start++;
					inner_end--;
				}

				inner_start = start;
				inner_end = end - 1;
				int result_e = 1;
				while (inner_start < inner_end) {
					if (s[inner_start] != s[inner_end]) {
						result_e++;
						break;
					}
					inner_start++;
					inner_end--;
				}
				result = min(result_s, result_e);
				break;
			}
			start++;
			end--;
		}
		cout << result << "\n";
	}

	return 0;
}