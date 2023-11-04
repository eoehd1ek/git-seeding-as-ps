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


	string s;
	int n;
	while (cin >> s >> n) {
		string ori = s;
		bool is_able = true;
		for (int i = 0; i < n - 1; ++i) {
			if (!next_permutation(s.begin(), s.end())) {
				is_able = false;
				break;
			}
		}
		cout << ori << " " << n << " = ";
		if (is_able) {
			cout << s;
		}
		else {
			cout << "No permutation";
		}
		cout << "\n";
	}

	return 0;
}