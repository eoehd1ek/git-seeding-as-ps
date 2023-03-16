#define _CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const int INF = 987'654'321;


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
	int n = s.size();
	bool is_same = true;
	for (int i = 1; i < s.size(); ++i) {
		if(s[0] != s[i]) {
			is_same = false;
			break;
		}
	}
	
	bool is_pal = true;
	for (int i = 0; i < n / 2; ++i) {
		if (s[i] != s[n - 1 - i]) {
			is_pal = false;
			break;
		}
	}
	
	if (is_same) {
		cout << -1;
	} else if (is_pal) {
		cout << n-1;
	} else {
		cout << n;
	}
	cout << "\n";
	
    return 0;
}