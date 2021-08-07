#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>

using namespace std;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	vector<int> v;
	int n, m;
	int ans = 0;
	string s;

	cin >> n >> m >> s;

	bool is_I = false;
	int len = 0;
	for (int i = 0; i < s.size(); i++) {
		if (s[i] == 'I') {
			if (is_I) {		// II
				if (len > 0) {
					v.push_back(len);
				}
				len = 0;
			}
			else { }		//OI
			
			is_I = true;
		}
		else {	// 'O'
			if (is_I) {		// IO
				len++;
			}
			else {			// OO
				len--;
				if (len > 0) {
					v.push_back(len);
				}
				len = 0;
			}

			is_I = false;
		}
	}
	
	if (len > 0) {
		if (s.back() == 'I') {
			v.push_back(len);
		}
		else {
			len--;
			v.push_back(len);
		}
	}

	for (auto ioi_size : v) {
		if (ioi_size >= n) {
			ans += ioi_size - n + 1;
		}
	}
	cout << ans;

	return 0;
}