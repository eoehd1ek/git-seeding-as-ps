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


	int tc;
	cin >> tc;

	while (tc-- > 0) {
		// 소문자로 이루어진 두 개의 문자열
		string a;
		cin >> a;
		vector<int> arr_a(26);
		for (char c : a) {
			arr_a[c - 'a']++;
		}

		string b;
		cin >> b;
		vector<int> arr_b(26);
		for (char c : b) {
			arr_b[c - 'a']++;
		}

		bool is_able = true;
		for (int i = 0; i < 26; i++) {
			if (arr_a[i] != arr_b[i]) {
				is_able = false;
				break;
			}
		}

		cout << (is_able ? "Possible" : "Impossible") << "\n";
	}

	return 0;
}